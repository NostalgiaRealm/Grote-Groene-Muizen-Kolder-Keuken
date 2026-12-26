
/* ==== FUN_12e0_2cb4 @ 12e0:2cb4 ==== 
 * signature: undefined __cdecl16far FUN_12e0_2cb4(void)
 * body: 12e0:2cb4-12e0:2d29
 */

void __cdecl16far FUN_12e0_2cb4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_e;
  
  local_e = (undefined4 *)CONCAT22(DAT_1610_216a,(undefined4 *)0x8858);
  iVar5 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x8858 + 0xc);
  if (-1 < iVar5 + -1) {
    iVar4 = 0;
    do {
      piVar2 = (int *)*local_e;
      iVar1 = ((int *)piVar2)[1];
      iVar3 = *piVar2 + iVar4;
      if ((*(int *)(iVar3 + 0x14) != -1) && (*(long *)(iVar3 + 0x18) == 3)) {
        FUN_1510_1ebe(*(undefined4 *)(iVar3 + 0x1c));
      }
      iVar4 = iVar4 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_1058_0a5e(*local_e);
  *local_e = 0;
  return;
}


