
/* ==== FUN_004403a0 @ 004403a0 ==== 
 * signature: uint __stdcall FUN_004403a0(int * param_1, uint param_2, short * param_3, undefined2 param_4, undefined4 param_5)
 * body: 004403a0-00440452
 */

uint FUN_004403a0(int *param_1,uint param_2,short *param_3,undefined2 param_4,undefined4 param_5)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  sVar1 = *param_3;
  uVar3 = FUN_00440160(sVar1 - 1,param_1,
                       (int)(short)((-(ushort)((param_2 & 0x10000) == 0) & 0xfffe) + 1));
  sVar2 = (short)uVar3;
  if (sVar2 == 0) {
    FUN_0043ec10();
    FUN_0043ebb0(0);
    *(undefined4 *)(&DAT_0050ff64 + *param_3 * 4) = param_5;
    *(undefined2 *)(&DAT_0050ff8e + *param_3 * 2) = param_4;
    puVar4 = (undefined4 *)FUN_004221d0(DAT_00512d10,*(short *)(&DAT_0050ff8e + *param_3 * 2));
    uVar3 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      iVar5 = FUN_004162d0(puVar4,*(undefined4 *)(&DAT_0050ff64 + *param_3 * 4));
      uVar3 = 0;
      if (iVar5 != 0) {
        uVar3 = FUN_0043fe80(*(undefined4 *)(&DAT_0050ff64 + *param_3 * 4));
      }
    }
  }
  if (param_3 != (short *)0x0) {
    *param_3 = sVar1;
  }
  return CONCAT22((short)((uint)uVar3 >> 0x10),sVar2);
}


