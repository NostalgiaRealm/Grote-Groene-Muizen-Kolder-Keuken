
/* ==== __amsg_exit @ 0040aaa0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 0040aaa0-0040aac9
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0040ff5c == 1) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_0040ff58)(0xff);
  return;
}


