
/* ==== FUN_004ac8a0 @ 004ac8a0 ==== 
 * signature: undefined2 __stdcall FUN_004ac8a0(short param_1, byte * param_2)
 * body: 004ac8a0-004ac92a
 */

undefined2 FUN_004ac8a0(short param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  byte local_108 [264];
  uint uVar4;
  
  bVar1 = false;
  iVar2 = FUN_00421830(param_1);
  uVar4 = iVar2 - 1;
LAB_004ac8bf:
  uVar3 = (short)uVar4 + 1;
  uVar4 = (uint)uVar3;
  if ((short)uVar3 <= *(short *)(DAT_005125f0 + 0x26)) goto code_r0x004ac8cc;
  goto LAB_004ac8f2;
code_r0x004ac8cc:
  FUN_00438580(uVar3,local_108);
  FUN_00438340(local_108,'\0');
  iVar2 = FUN_00428f20(local_108,param_2);
  if ((char)iVar2 != '\0') {
LAB_004ac8f2:
    if ((short)uVar3 <= *(short *)(DAT_005125f0 + 0x26)) {
      return *(undefined2 *)(**(int **)(DAT_005125f0 + 0x28) + -4 + (short)uVar3 * 4);
    }
    if (bVar1) {
      return 0;
    }
    uVar4 = 0;
    bVar1 = true;
  }
  goto LAB_004ac8bf;
}


