
/* ==== FUN_00433f60 @ 00433f60 ==== 
 * signature: uint __stdcall FUN_00433f60(uint * param_1)
 * body: 00433f60-00433fc4
 */

uint FUN_00433f60(uint *param_1)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  
  sVar5 = 0;
  uVar4 = *param_1;
  iVar1 = *(int *)(uVar4 + 8);
  if (0 < iVar1) {
    do {
      piVar2 = *(int **)(*param_1 + 0x60 + sVar5 * 0xc);
      if (piVar2 != (int *)0x0) {
        if ((*(byte *)(*piVar2 + 0x26) & 2) != 0) {
          FUN_00438740(piVar2);
        }
        if (-1 < *(short *)(*piVar2 + 0x30)) {
          uVar3 = FUN_0041af70(*(short *)(*piVar2 + 0x30));
          FUN_00459fb0(DAT_005108ac,piVar2,uVar3);
        }
      }
      sVar5 = sVar5 + 1;
      uVar4 = (uint)sVar5;
    } while ((int)uVar4 < iVar1);
  }
  return uVar4 & 0xffff0000;
}


