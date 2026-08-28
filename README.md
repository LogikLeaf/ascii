# A:SCII — Asteroids: Space Constellations and Introverse Implications

_This sounds like the title of a TED talk, doesn't it?_

# About the Project

This project was a fun challenge we built as a team of two in 2021 with Richard Legrand.

It is a small interactive C++ application that runs directly in the Windows console and uses ASCII characters for its entire visual output.

The challenge came with a few constraints:

- The application had to run directly in the Windows console.
- The interface had to use ASCII characters only.
- Smart pointers were not allowed, so object lifetimes and memory management had to be handled manually.
- The application had to provide a responsive experience despite the limitations of console rendering.

Some display-related features, such as aspect ratio, fullscreen mode, and character dimensions, are now outdated due to changes in how the Windows console works.

## My Contribution

I was mainly responsible for the visual rendering and display system.

My work included:

- Configuring the Windows console using the Win32 API.
- Designing and implementing a small window management framework within the application.
- Managing how visual elements were created, updated, and rendered.
- Optimizing screen updates to improve rendering performance.

## Technical Challenges

### Optimizing Console Rendering

The Windows console is significantly slower to update than a traditional graphical rendering system.

Redrawing the entire screen on every frame caused unnecessary work and reduced performance. I therefore implemented a system that updates only the parts of the screen that have changed.

This reduced the number of console write operations and made the application more responsive.

### Manual Memory Management

Because smart pointers were intentionally forbidden, the project relied entirely on raw pointers.

This required careful management of object lifetimes and ownership to ensure that objects were destroyed at the right time and to prevent memory leaks or dangling pointers.

## What I Learned

This project gave me the opportunity to deepen my understanding of C++, particularly in areas such as:

- Manual memory management and object lifetimes.
- Raw pointers and ownership.
- Designing a small rendering architecture.
- Working with the Windows / Win32 API.
- Optimizing rendering under strict performance constraints.

Although this was a small challenge, it was a valuable hands-on experience in designing and optimizing a system under strong technical constraints.
