
/* ==== FUN_00470090 @ 00470090 ==== 
 * signature: uint __stdcall FUN_00470090(int * param_1)
 * body: 00470090-00470137
 */

uint FUN_00470090(int *param_1)

{
  short *psVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = 10;
  iVar4 = 1;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  iVar3 = FUN_00402540((int)param_1);
  if (iVar3 < 0xd) {
    return 0;
  }
  psVar1 = (short *)*param_1;
  uVar5 = (*psVar1 + 1) * iVar3 + psVar1[1] * 4 + psVar1[2] * 8 + psVar1[3] * 0x10 +
          psVar1[4] * 0x20 ^ 0xc56de3a7;
  if (10 < iVar3 + -1) {
    do {
      bVar2 = (byte)iVar4;
      iVar4 = iVar4 + 1;
      uVar5 = uVar5 + ((uint)*(byte *)((int)psVar1 + iVar6) << (bVar2 & 0x1f));
      if (0x1f < iVar4) {
        iVar4 = 1;
      }
      iVar6 = iVar6 + 0x4d;
    } while (iVar6 < iVar3 + -1);
  }
  return uVar5;
}


