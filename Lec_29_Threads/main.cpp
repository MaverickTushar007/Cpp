#include <iostream>
#include <thread>
#include <chrono> // Used for simulating time delays
using namespace std;

// 1. Define a regular function for our background thread to run
void downloadFile(string fileName, int downloadTimeSeconds)
{
    cout << "[Thread] Starting download of: " << fileName << "...\n";

    // Simulate downloading by pausing this specific thread
    this_thread::sleep_for(chrono::seconds(downloadTimeSeconds));

    cout << "[Thread] Successfully downloaded: " << fileName << "!\n";
}

int main()
{
    cout << "[Main] Program started.\n";

    string file = "GameUpdate.zip";
    int duration = 20;

    // 2. Spawn the thread
    // Pass the function name first, followed by its arguments separated by commas
    thread workerThread(downloadFile, file, duration);

    // 3. Prove concurrency: This code runs WHILE the file is downloading
    for (int i = 1; i <=3; ++i)
    {
        cout << "[Main] Loading UI animations... (Step " << i << ")\n";
        this_thread::sleep_for(chrono::milliseconds(500));
    }

    cout << "[Main] Waiting for the background download worker to finish...\n";

    // 4. Join the thread
    // This tells main() to pause here and wait until workerThread finishes its function
    workerThread.join();

    cout << "[Main] All done! Program closing safely.\n";
    return 0;
}

/*
The key idea: threads have no guaranteed order:

This is the nature of concurrency — th ere's no guarantee which thread's 
instructions run first, unless you explicitly synchronize them (which 
you haven't done yet, other than the final join()). The OS scheduler 
decides the exact interleaving based on things like CPU load, number 
of cores, and scheduling algorithm — and it can vary run to run, even 
on the same machine.
*/