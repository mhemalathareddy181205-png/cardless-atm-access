# Cardless ATM Access

A simple **C-based console application** that simulates an emergency, cardless ATM withdrawal flow. Instead of a physical debit/credit card, a user authenticates using their **registered mobile number**, a **4-digit PIN**, and an **Emergency Authority Code**, then withdraws cash from a locally stored account balance.

Built for educational purposes to demonstrate multi-factor, cardless authentication concepts and basic file-based data persistence in C.

---

## 📌 Features

- **Three-factor authentication**: mobile number → PIN → emergency authority code, each checked in sequence before access is granted.
- **Cash withdrawal**: validates the requested amount against the account balance before deducting it.
- **Persistent storage**: account records are read from and written back to a plain-text data file (`accounts.txt`), so balance changes survive between runs.
- **Emergency access logging**: every successful authentication is appended to `emergency_log.txt` with the mobile number and authority code used, for audit purposes.
- **Lightweight console interface**: no external dependencies — runs anywhere a C compiler is available.

---

## 🛠️ Tech Stack

- **Language**: C
- **Platform**: Console / terminal application
- **Storage**: Plain-text files (`accounts.txt`, `emergency_log.txt`)
- **Main file**: `atm.c`

---

## 🚀 Getting Started

### Prerequisites

- A C compiler such as **GCC**.
- Basic familiarity with compiling and running C programs from the command line.

### Installation & Run

```bash
# Clone the repository
git clone https://github.com/mhemalathareddy181205-png/cardless-atm-access.git

# Navigate into the project folder
cd cardless-atm-access

# Compile the program
gcc atm.c -o atm

# Run the executable
./atm
```

### Setting up account data

The program expects an `accounts.txt` file in the same directory, containing one account per line in the format:

```
<mobile_number> <pin> <authority_code> <balance>
```

For example:

```
9876543210 1234 AUTH001 5000.00
```

> The program will exit with an error if `accounts.txt` is missing, so make sure it exists before running `./atm`.

---

## 📖 Usage

1. Run the compiled program (`./atm`).
2. Enter your **registered mobile number** when prompted.
3. Enter your **4-digit PIN**.
4. Enter the **Emergency Authority Code** associated with your account.
5. If all three checks pass, you'll see a welcome message and be prompted to enter a withdrawal amount.
6. The program validates the amount against your balance, updates it, and saves the new balance back to `accounts.txt`.

If any step fails (unknown mobile number, wrong PIN, or wrong authority code), access is denied and the program exits immediately.

---

## 🔒 Security Notes

- This is a **simulation** intended for learning purposes only — it does **not** connect to any real banking system or network.
- Credentials and balances are stored in **plain text**, which is not secure for production use.
- The emergency authority code models a scenario where a third factor (beyond mobile + PIN) is required for cardless access, such as a bank-issued one-time emergency code.
- Every access attempt that succeeds is logged to `emergency_log.txt` for traceability.

---

## 📂 Project Structure

```
cardless-atm-access/
├── atm.c              # Main source code (authentication + withdrawal logic)
├── accounts.txt       # Account data store (mobile, pin, authority code, balance) — created by the user
├── emergency_log.txt  # Auto-generated log of successful access attempts
└── README.md          # Documentation
```

---

## 🧩 Possible Enhancements

- Add balance inquiry and deposit options to round out the ATM menu.
- Hash/encrypt PINs and authority codes instead of storing them in plain text.
- Replace the flat-file store with a proper database.
- Add input validation and retry limits for failed authentication attempts.

---

## 👩‍💻 Author

- **Mallareddygari Hemalatha**
