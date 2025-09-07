# Prime PID Allocation

## 📌 Problem Statement
Modify xv6 so that **all newly created processes are assigned prime-numbered PIDs**.  
Test the modification by writing a user program that forks a child and displays the PIDs of both parent and child.

---

## 🛠️ Implementation Details

- **Modified File:** `kernel/proc.c`
  - Added a helper function `isPrime(int n)` to check primality.
  - Updated `allocpid()` so that after assigning the current PID, it increments `nextpid` until the next prime.
  - Ensures every process gets a prime PID (2, 3, 5, 7, 11, ...).

- **New User Program:** `user/prime_pid.c`
  - Uses `getpid()` to fetch the process ID.
  - Calls `fork()` to create a child.
  - In the parent branch: prints the parent’s PID and the child’s PID.

---

## ▶️ How to Run

1. Copy files into the xv6 source tree:
   ```bash
   cp prime_pid/proc.c kernel/
   cp prime_pid/prime_pid.c user/
   ```

2. Add the new program to Makefile:
   ```bash
   UPROGS= ... _prime_pid
   ```

3. Build and run xv6:
   ```bash
   make clean
   make qemu
   ```

4. In the xv6 shell, run:
   ```bash
   prime_pid
   ```
  
