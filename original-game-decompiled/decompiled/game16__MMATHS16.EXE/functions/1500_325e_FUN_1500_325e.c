
/* ==== FUN_1500_325e @ 1500:325e ==== 
 * signature: undefined __stdcall16far FUN_1500_325e(void)
 * body: 1500:325e-1500:3280;1500:3282-1500:32d8;1500:32da-1500:3316
 */

void __stdcall16far FUN_1500_325e(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  long local_6;
  
  if (*(int *)0x8784 != 2) {
    FUN_1500_64f4(0x16);
    return;
  }
  piVar1 = (int *)*(undefined4 *)0x8774;
  iVar3 = *(int *)0x877c - (0x10 - *piVar1);
  local_a = *(undefined4 *)(iVar3 + 8);
  local_6 = *(undefined4 *)(iVar3 + 0xc);
  cVar2 = FUN_1500_2f48();
  if (cVar2 == '\0') {
    FUN_1500_64c2(local_a,(int)local_6,(int)((ulong)local_6 >> 0x10),0xe);
    return;
  }
  FUN_1500_31e2();
  local_a = 4;
  cVar2 = FUN_14d0_048a();
  local_6 = (long)(int)cVar2;
  FUN_1060_14ac(&local_a,unaff_SS);
  return;
}


