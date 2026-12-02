> Use this worksheet to plan the next phase of your project **before you begin coding**
> Be clear, specific, and intentional—this will guide your development this week.

---
## 📌 Project Overview

**Project Name:**
→   Tarot Reader
  
**What does your program currently do? (1–3 sentences)**   
→ My program is a C++ console based tarot reader that allows users to navigate a main menu, browse the available tarot cards, and a learn about the application

---
## 🔍 Current Progress Check  
  
**What is working right now?**   
→   Main menu and welcome message, Tarot draw card, and about 
  
**What is NOT working or incomplete?**   
→   The one card and three card readings have not been implemented 
  
**What feels confusing or messy in your code?**   
→ I need to determine how to organize the card drawing functionality so that both tarot spreads can reuse the same logic instead of having separate repetitive implementations

---
## 🚀 Feature Planning  
  
List the features you plan to add or improve this week.  
  
### Feature 1  
**Name:**   One Card Spread
→   
  
**What does this feature do?**   
→   Randomly selects one card and displays its name and interpretations to the user
  
**Why is this feature important?**   
→   This introduces the core functionality of my app and establishes the foundation for more complex tarot spreads
  
---
### Feature 2  
**Name:**   Three Card Spread
→   
  
**What does this feature do?**   
→   Randomly selects three unique cards representing past, present, and future. 
  
**Why is this feature important?**   
→   it expands the reading functionality while ensuring the program behaves like a real tarot deck.
  
---
  
### Feature 3 (optional)  
**Name:**   
→   
  
**What does this feature do?**   
→   
  
**Why is this feature important?**   
→   
  
---
## 🧩 System Design Updates  
  
**Will you need to create any new classes? If so, which ones?**   
→   TarotReading 
  
**Will you modify any existing classes? How?**   
→   TarotDeck, TarotCard, App
  
**What data structures will you use (vectors, 2D vectors, etc.)?**   
→   vectors
  
---
## 🔄 Program Flow  
  
**Describe how a user interacts with your program:**  
  
1. Program starts →   Welcome message appears
2. User chooses →   Options 1 -5 One card reading, 3 card reading, browse, about and exit
3. Program responds →   performs the selected action
4. Loop/next step →   returns to main menu after completed the selected action
  
---
## 🎯 Usability Improvements  
  
How will you make your program easier to use this week?  
  
- Clearer prompts:   
→   Clearly communicates what each menu otpion does and displays meaningful messages when requesting user input
  
- Better error handling:   
→   Implemented getline, try/catch and a while loop
  
- Improved menu/navigation:   
→   ensured users can return to the main menu after completing any action
  
---
## ⚠️ Potential Challenges  
  
**What do you think will be the hardest part this week?**   
→   Ensuring 3 unique cards in the three card spread
  
**What is your plan if you get stuck?**   
→   Break the problem into smaller pieces, review the lecture, use the debugger
  
---
  
## 📈 Level Up Goal  
  
**What skill are you focusing on improving this week?**   
→   Working with vectors, randomization, pointers/references, and reusable functions
  
**What will you do to improve it?**   
(e.g., tutorial, practice, debugging, office hours)   
→   practice randomly selecting items from a vector
  
---
## 🗓️ Task Breakdown (GitHub Issues Planning)  
  
List the tasks you plan to create as GitHub Issues:  
  
- [ ]   One card spread
- [ ]   three card spread
- [ ]   improve user validation
- [ ]    regression test everything
  
---
  
## 🔥 Final Check  
  
Before you start coding, ask yourself:  
  
- [ ] Do I know what I’m building this week?   
- [ ] Do I know where to start?   
- [ ] Did I break my work into small tasks?   
  
If yes → start coding 🚀   
If no → refine your plan first   
  
---
## 😈 Final Thought  
  
> Plan it now… or debug it later.