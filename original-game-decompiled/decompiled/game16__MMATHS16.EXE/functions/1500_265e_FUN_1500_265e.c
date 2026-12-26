
/* ==== FUN_1500_265e @ 1500:265e ==== 
 * signature: undefined __stdcall16far FUN_1500_265e(void)
 * body: 1500:265e-1500:2680;1500:2682-1500:26d8;1500:26da-1500:271a
 */

void __stdcall16far FUN_1500_265e(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined1 local_2a [16];
  undefined1 local_1a [16];
  undefined4 local_a;
  undefined4 local_6;
  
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
  FUN_1500_2530();
  FUN_14d0_0206(local_1a,unaff_SS,local_2a,unaff_SS,local_1a,unaff_SS);
  FUN_1500_2f92();
  FUN_1060_14ac(&local_a,unaff_SS);
  return;
}


