# 🪐 OrbitQueue
### Every Mission Has Its Turn. Every Node Has Its Place.

> *Exploring the world of Queue Data Structures through the journey of Mangalyaan mission records.*

![Language](https://img.shields.io/badge/Language-C++-blue)
![Data Structure](https://img.shields.io/badge/Data%20Structure-Queue-purple)
![Implementation](https://img.shields.io/badge/Implementation-Linked%20List-orange)
![Memory](https://img.shields.io/badge/Memory-Dynamic-green)

---

## 🌌 The Idea Behind OrbitQueue

Imagine a series of space missions waiting for their turn to be processed.

A mission that enters the system first should be the first one to leave. No skipping, no rearranging — just a systematic order.

That is exactly how a **Queue** works!

OrbitQueue is a C++ project that demonstrates the **Queue Abstract Data Type (ADT)** using a dynamically allocated Singly Linked List. It manages Mangalyaan mission records and demonstrates how FIFO ordering works through practical operations.

Instead of storing ordinary numbers, each node holds a space mission record containing:

- Mission ID
- Mission Name
- Launch Year
- Fuel Capacity

## 🚀 Understanding the Concept

### First In, First Out (FIFO)

A Queue follows the FIFO principle:

**The first element inserted is the first element removed.**

Think of it as a launch preparation queue:

- A mission enters at the rear.
- Existing missions move forward in order.
- The mission at the front gets processed first.

### How OrbitQueue Works

```text
       ENQUEUE                         DEQUEUE
          ↓                               ↓

 FRONT → [Mission 01] → [Mission 02] → [Mission 03] ← REAR
          First Added                      Last Added

 FRONT → [Mission 02] → [Mission 03] ← REAR
          First Removed
```

OrbitQueue uses linked nodes instead of a fixed-size array. Each node stores a mission object and a pointer to the next node.

## ⚙️ Features & Functionalities

| Operation | Function | Purpose |
|---|---|---|
| Enqueue | `enqueue()` | Adds a new mission at the rear |
| Dequeue | `dequeue()` | Removes the mission at the front |
| Peek | `peek()` | Displays the front mission without removing it |
| Is Empty | `isEmpty()` | Checks whether the queue is empty |
| Size | `size()` | Counts the number of missions |
| Display | `display()` | Displays all mission records |
| Make Empty | `makeEmpty()` | Removes all nodes from the queue |

### 1. Enqueue — Entering the Queue

A new mission is accepted and added to the end of the queue.

The program dynamically creates a node using `new` and attaches it to the linked list.

### 2. Dequeue — Processing the Next Mission

The mission at the front is displayed and removed.

The first pointer moves to the next node, and the removed node is deleted from memory.

### 3. Peek — Inspecting the Next Mission

Displays the mission at the front without changing the queue.

### 4. Make Empty — Clearing the Queue

Removes every node one by one and releases the dynamically allocated memory.

### 5. Display — Mission Overview

Displays all mission records in their queue order, along with the total queue size.

## 🧠 What Happens Behind the Scenes?

The project uses three main classes:

**`CMissionMangalyaan`**

Represents an individual mission and stores its details.

**`CNode`**

Stores a mission object and a pointer to the next node.

**`CQueue`**

Manages the linked list and performs all queue operations using the `first` pointer.

### Memory Representation

```text
first
  |
  v
+----------+     +----------+     +----------+
| Mission  | --> | Mission  | --> | Mission  | --> NULL
|  Node 1  |     |  Node 2  |     |  Node 3  |
+----------+     +----------+     +----------+
   FRONT                              REAR
```

Unlike a fixed-size array implementation, linked nodes are dynamically allocated as new missions are added.

## 🌍 Where Are Queues Used in Real Life?

Queue data structures are not limited to academic programs. They are essential in many computing systems.

| Real-world application | How Queue is used |
|---|---|
| CPU Scheduling | Processes can be handled in arrival order |
| Printer Management | Print requests wait for their turn |
| Network Communication | Packets can be buffered and processed in order |
| Customer Service Systems | Requests are handled in arrival order |
| Task Scheduling | Pending tasks wait for processing |
| Data Streaming | Buffered data is processed sequentially |

The same FIFO principle demonstrated in OrbitQueue forms the foundation of these applications.

## 📂 Project Structure

```text
OrbitQueue/
│
├── app.cpp       # Main menu-driven application
├── head2.h       # Class declarations
├── imp.cpp       # Function definitions
│
└── README.md
```

## 🛠️ Technologies Used

- **C++** — Core programming language
- **Object-Oriented Programming** — Classes, objects, constructors and destructors
- **Singly Linked List** — Dynamic node-based implementation
- **Dynamic Memory Allocation** — `new` and `delete`
- **Pointers** — Connecting and managing nodes

## ▶️ How to Run

Compile the source files:

```bash
g++ app.cpp imp.cpp -o OrbitQueue
```

Run the program:

```bash
./OrbitQueue
```

On Windows:

```bash
OrbitQueue.exe
```

## 📖 What I Learned

Building OrbitQueue helped me understand that a Queue is more than just an arrangement of elements.

Through this implementation, I explored:

- How FIFO works in a real program.
- How linked lists can implement a Queue dynamically.
- How pointers connect individual nodes.
- How to insert and delete nodes without shifting elements.
- How constructors and destructors support object management.
- Why dynamically allocated memory must be released properly.
- How to organize a C++ program using separate header, implementation and main files.

The most interesting part was understanding how the `first` pointer controls the front of the queue while new nodes are connected at the rear.

## ✨ My DSA Learning Journey

OrbitQueue is one more step in my journey of understanding Data Structures and Algorithms through practical C++ implementations.

I believe the best way to learn a data structure is not simply to memorize its operations, but to understand how it behaves, how memory is managed, and where it becomes useful in real applications.

**One data structure at a time. One concept at a time.**

---

### 👩‍💻 Author

**Hansika B. M.**

*Computer Science and Engineering Student*

*Learning by building. Growing through problem-solving.*

---

⭐ If you find this project useful, consider giving it a star!
