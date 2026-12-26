
/* ==== FUN_1500_2b8e @ 1500:2b8e ==== 
 * signature: undefined __stdcall16far FUN_1500_2b8e(void)
 * body: 1500:2b8e-1500:2be7
 */

void __stdcall16far FUN_1500_2b8e(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined2 unaff_SS;
  long local_6;
  
  cVar2 = FUN_11c0_1010(&local_6,unaff_SS,4,2);
  if (cVar2 != '\0') {
    if ((-1 < local_6) && (local_6 <= param_2)) {
      iVar1 = *(int *)((int)param_1 + (int)local_6 * 2 + -2);
      FUN_1078_0258(iVar1,iVar1 >> 0xf,8);
      return;
    }
    FUN_1500_650a((int)local_6,(int)((ulong)local_6 >> 0x10),4,0x3c);
  }
  return;
}


