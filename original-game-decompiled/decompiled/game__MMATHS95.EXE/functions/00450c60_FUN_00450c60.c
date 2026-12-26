
/* ==== FUN_00450c60 @ 00450c60 ==== 
 * signature: undefined4 __stdcall FUN_00450c60(int param_1, char param_2)
 * body: 00450c60-00450cdd
 */

undefined4 FUN_00450c60(int param_1,char param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined2 uStack_2;
  
  piVar1 = *(int **)(param_1 + 4);
  *(undefined2 *)*piVar1 = 0;
  iVar3 = FUN_00402710((int *)(*piVar1 + 0x1a));
  if (*(short *)(param_1 + 8) == (short)iVar3) {
    iVar3 = FUN_00402710((int *)(*piVar1 + 0x1a));
    bVar2 = false;
    uStack_2 = (short)((uint)iVar3 >> 0x10);
    if (*(short *)(param_1 + 10) == uStack_2) goto LAB_00450ca2;
  }
  bVar2 = true;
LAB_00450ca2:
  if (bVar2) {
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(*piVar1 + 0x16) = 0;
  }
  if (param_2 != '\0') {
    return CONCAT22((short)((-(uint)!bVar2 & 0xfffffffb) >> 0x10),
                    (short)(-(uint)!bVar2 & 0xfffffffb) + 0xc);
  }
  return CONCAT22((short)((-(uint)!bVar2 & 0xfffffffa) >> 0x10),
                  (short)(-(uint)!bVar2 & 0xfffffffa) + 0xb);
}


