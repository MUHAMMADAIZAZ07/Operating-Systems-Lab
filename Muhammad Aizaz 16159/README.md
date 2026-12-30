# Operating Systems Lab - CSC-217(L)

Practice repository for the Operating Systems Lab topics in Questions 1-5.

## Contents

- `Q1_Named_Pipes/`: FIFO receiver and sender programs.
- `Q2_CPU_Scheduling/`: FCFS and SRTF Gantt charts and calculations.
- `Q3_Process_Execution/`: Process creation using `fork()` and `wait()`.
- `Q4_Shell_Scripting/`: Bash script to create lab session folders.
- `Q5_File_Copying/`: File-copy program using `open()`, `read()`, `write()`, and `close()`.

## Requirements

A Linux environment with:
- `g++`
- Bash
- POSIX system-call headers

## Compile and run

### Q1 - FIFO

Open two terminals in `Q1_Named_Pipes`:

Terminal 1:
```bash
g++ receiver.cpp -o receiver
./receiver
```

Terminal 2:
```bash
g++ sender.cpp -o sender
./sender
```

Run the receiver first. It creates `msg_fifo` and waits for the sender.

### Q3 - fork and wait

```bash
cd Q3_Process_Execution
g++ process.cpp -o process
./process
```

The process IDs shown will vary on each run.

### Q4 - Bash script

```bash
cd Q4_Shell_Scripting
bash task.sh
```

Enter a number from 1 to 5 when prompted.

### Q5 - File copy

```bash
cd Q5_File_Copying
g++ filecopy.cpp -o filecopy
./filecopy
```

The program reads `source.txt`, creates or truncates `backup.txt`, copies the data, and displays the backup contents.

## Note

Review, test, and understand each program before submitting or publishing it. Outputs and process IDs can differ by system.
