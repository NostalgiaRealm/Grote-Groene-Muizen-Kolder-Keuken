
/* ==== _exit @ 0040b7a0 ==== 
 * signature: noreturn void __cdecl _exit(int _Code)
 * body: 0040b7a0-0040b7b1
 * note: Library Function - Single Match  _exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _exit
   
   Library: Visual Studio 1998 Release */

void __cdecl _exit(int _Code)

{
  doexit(_Code,0,0);
  return;
}


