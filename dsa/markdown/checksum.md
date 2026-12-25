# Checksum 


## What we will cover?
- Introduction
- Algorithm with examples
- C Implementation


## Introduction
    - Error Detection Algorithm 
    - Used in Data Communication (Sender to Receiver)
    - Sender creates checksum append it with messages
    - Receiver receives the message 


## Algorithm
    At Sender:
    - Break the original message into "k" number of blocks
        with "n" bits in each block
    - Sum all "k" data blocks
    - Add the carry to the sum (if any)
    - Do 1's compelement for the sum -> Checksum
    - Add checksum to the message:
        Final Message -> Original Message + Checksum

    At Receiver: 
    - Break the original message into "k" numbers of blocks
        with "n" bits in each block
    - Sum those blocks with checksum:
        If all 1s in the sum, then accept otherwise reject


## Example:
    Suppose Original Message: 1 1 0 1  1 0 0 0  1 1 0 0
    
    Sender:
    Break into "k" blocks of "n" bits: 
         suppose we make 3 blocks, so k = 3, n = 4 

Carry:   1      
         1   1   0   1  <- b1
         1   0   0   0  <- b2
       + 1   1   0   0  <- b3
       -----------------
FC: 10   0   0   0   1  
             +   1   0
       -----------------
         0   0   1   1   
1's C:   1   1   0   0  <- Checksum

    Final Message: 1 1 0 1  1 0 0 0  1 1 0 0  1 1 0 0
                                              -------- 
                                              Checksum

    Receiver:
        Received Message: 1 1 0 1  1 0 0 0  1 1 0 0  1 1 0 0

Carry:  1     
        1   1   0   1   <- b1
        1   0   0   0   <- b2
        1   1   0   0   <- b3
      + 1   1   0   0   <- Checksum 
      ----------------
FC:10   1   1   0   1
            +   1   0
      ----------------
        1   1   1   1   <- All 1s [Correct]


## Implementation in C

