
/* ==== FUN_1500_0244 @ 1500:0244 ==== 
 * signature: undefined __cdecl16far FUN_1500_0244(void)
 * body: 1500:0244-1500:02da;1500:02dc-1500:02ec
 */

void __cdecl16far FUN_1500_0244(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  long local_6;
  
  piVar1 = (int *)*(undefined4 *)0x8774;
  cVar2 = FUN_1090_02c6(&local_6,unaff_SS,*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1),
                        ((int *)piVar1)[1]);
  if (cVar2 != '\0') {
    if ((0 < local_6) && (local_6 <= *(int *)0x87f0)) {
      piVar1 = (int *)*(undefined4 *)0x8774;
      iVar3 = *piVar1 + (int)local_6 * 8 + *(int *)0x87dc;
      local_e = *(undefined4 *)(iVar3 + -8);
      uStack_a = *(undefined4 *)(iVar3 + -4);
      FUN_1068_04e0(&local_e,unaff_SS);
      FUN_1060_14ac(&local_e,unaff_SS);
      return;
    }
    FUN_1078_0258(0,0x40000);
  }
  return;
}


