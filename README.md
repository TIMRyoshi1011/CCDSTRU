# CCDSTRU Machine Project
GitHub Repository for Machine Project in CCDSTRU Course from CCS in DLSU from Term 2 AY 2024-2025
- This Program is made by 3 people as a group requirement for this project (but only 2 of us wrote the entire code, 1 did the documentation)
- This Program is Made in Visual Studio Code and Compiled and Run in Dev-C++  

**To Compile**: `gcc -Wall MachineProject.c`  
**To Run**: `a`

## Project Specifications
Implement a computer program (either in C or Java) following the specifications of the system given below.  

**Applicable Sets**
- **A**: $\lbrace x \in \mathbb{Z}^{+} \mid x < 5 \rbrace$
- **P** : **A** $\times$ **A**
- **B** : {true, false}
- **C** : { {(1,1),(1,2),(1,3),(1,4)}, {(1,1),(2,2),(3,3),(4,4)}, {(1,4),(2,3),(3,2),(4,1)}, {(4,1),(4,2),(4,3),(4,4)} }
- **T** is a relation on **A** that is reflexive, symmetric, antisymmetric, and transitive  

**System Variables**  
- **Uno, Dos, Tres, F** $\subseteq$ **P** &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp;&nbsp; • *go* $\in$ **B**
- *turn* $\in$ **B** &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp;• *over* $\in$ **B**  

**System Facts**
- **F** = **P** − (**Uno** $\cup$ **Tres**)
- **W** = **C** – **T**
- *over* $\leftrightarrow$ (**Uno** $\in$ **W** $\lor$ **Tres** $\in$ **W** $\lor$ **F** = $\emptyset$)  

**System Initialization**
- **Uno** = $\emptyset$ &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp;&emsp;&emsp;&emsp;&emsp;• *turn* = true
- **Dos** = $\emptyset$ &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; • *go* = false
- **Tres** = $\emptyset$  

**System States and Behavior**  
&emsp; &emsp; **NextPlayerMove** (*pos* $\in$ **P**)  
&emsp; &emsp; &emsp; &emsp; (*turn* $\land$ *go* $\land$ *pos* $\in$ **F**) &emsp; &emsp; &emsp;  $\rightarrow$ &emsp; &emsp; **Uno** = **Uno** $\cup$ {*pos*}  
&emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp;&emsp;&emsp; &emsp; $\land$ *turn* = $\neg$*turn*  
&emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp;&emsp;&emsp; &emsp; $\land$ *go* = $\neg$*go*  

&emsp; &emsp; &emsp; &emsp; ($\neg$*turn* $\land$ *pos* $\in$ **Uno** $\cup$ **Tres**)&emsp; $\rightarrow$ &emsp; &emsp; **Uno** = **Uno** − {*pos*}  
&emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp;&emsp;&emsp; &emsp; $\land$ **Tres** = **Tres** − {*pos*}  
&emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp;&emsp;&emsp; &emsp; $\land$ *turn* = $\neg$*turn*  

&emsp; &emsp; &emsp; &emsp; (*turn* $\land$ $\neg$*go* $\land$ *pos* $\in$ **F**) &emsp;&emsp;&emsp; $\rightarrow$ &emsp; &emsp; **Tres** = **Tres** $\cup$ {*pos*}  
&emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &emsp;&emsp;&emsp; &emsp; $\land$ **go** = $\neg$**go**  

&emsp; &emsp; **GameOver**(*over*)  
&emsp; &emsp; &emsp; &emsp; *result* $\in$ {Uno Wins, Dos Wins, Tres Wins}  
&emsp; &emsp; &emsp; &emsp; (*over* $\land$ **Uno** $\in$ **W**) &emsp; &emsp; &emsp;&emsp; &emsp; $\rightarrow$ &emsp;&emsp; *result* = Uno Wins  
&emsp; &emsp; &emsp; &emsp; (*over* $\land$ **F** = $\emptyset$) &emsp; &emsp; &emsp; &emsp; &emsp; &emsp; &nbsp; $\rightarrow$ &emsp;&emsp; *result* = Dos Wins  
&emsp; &emsp; &emsp; &emsp; (*over* $\land$ **Tres** $\in$ **W**) &emsp; &emsp; &emsp; &emsp;&emsp; $\rightarrow$ &emsp;&emsp; *result* = Tres Wins  

#### Source: *CCDSTRU Project Specifications Term 2, AY 2024–2025*
