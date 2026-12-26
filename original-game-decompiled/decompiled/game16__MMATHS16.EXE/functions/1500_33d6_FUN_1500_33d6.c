
/* ==== FUN_1500_33d6 @ 1500:33d6 ==== 
 * signature: undefined __stdcall16far FUN_1500_33d6(void)
 * body: 1500:33d6-1500:34e3
 */

void __stdcall16far FUN_1500_33d6(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_36;
  undefined1 local_32 [16];
  undefined1 local_22 [16];
  undefined1 local_12 [8];
  undefined4 local_a;
  undefined4 local_6;
  
  local_36 = (int *)CONCAT22(DAT_1610_214e,(int *)0x8784);
  if (*(int *)0x8784 != 3) {
    FUN_1500_64f4(0x17);
    return;
  }
  piVar1 = (int *)*(undefined4 *)0x8774;
  iVar3 = *(int *)0x877c - (*local_36 * 8 - *piVar1);
  local_a = *(undefined4 *)(iVar3 + 8);
  local_6 = *(undefined4 *)(iVar3 + 0xc);
  cVar2 = FUN_1500_2f48();
  if (cVar2 != '\0') {
    piVar1 = (int *)*(undefined4 *)0x8774;
    iVar3 = *(int *)0x877c - (*local_36 * 8 - *piVar1);
    local_a = *(undefined4 *)(iVar3 + 0x10);
    local_6 = *(undefined4 *)(iVar3 + 0x14);
    cVar2 = FUN_1500_2f48();
    if (cVar2 != '\0') {
      FUN_1500_31e2();
      FUN_14d0_0540(local_32,unaff_SS,local_22,unaff_SS,local_12,unaff_SS);
      FUN_1500_36ac();
      FUN_1060_14ac(&local_a,unaff_SS);
      return;
    }
  }
  FUN_1500_64c2(local_a,(int)local_6,(int)((ulong)local_6 >> 0x10),0xe);
  return;
}


