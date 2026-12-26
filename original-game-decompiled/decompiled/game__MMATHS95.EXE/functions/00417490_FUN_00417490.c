
/* ==== FUN_00417490 @ 00417490 ==== 
 * signature: undefined4 __stdcall FUN_00417490(int * param_1, int * param_2, int param_3, int param_4, int param_5, short param_6)
 * body: 00417490-0041758d
 */

undefined4 FUN_00417490(int *param_1,int *param_2,int param_3,int param_4,int param_5,short param_6)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  undefined1 *puVar9;
  short sVar10;
  short sVar11;
  short local_e;
  
  iVar1 = **(int **)(*param_1 + 0x3e);
  iVar2 = **(int **)(*param_2 + 4);
  uVar5 = FUN_00417440(param_2,param_5);
  local_e = 0;
  uVar5 = uVar5 & 0xffff;
  iVar6 = param_6 + param_5;
  iVar7 = iVar6;
  for (; param_5 < iVar6; param_5 = param_5 + iVar7) {
    sVar11 = (short)uVar5;
    psVar3 = (short *)*param_2;
    if (sVar11 < *psVar3) {
      psVar8 = psVar3 + sVar11 * 2 + 0xc;
    }
    else {
      psVar8 = (short *)0x0;
    }
    puVar9 = (undefined1 *)(iVar2 + psVar3[sVar11 * 2 + 0xb] * 0x12);
    if ((psVar8 == (short *)0x0) ||
       (iVar7 = CONCAT22((short)((uint)(psVar3[sVar11 * 2 + 0xb] * 0x12) >> 0x10),*psVar8),
       iVar6 <= *psVar8)) {
      iVar7 = iVar6;
    }
    sVar10 = (short)iVar7 - (short)param_5;
    FUN_00417100(param_1,1,puVar9);
    if (param_3 != 0) {
      sVar4 = FUN_004220e0(iVar1 + param_5,0,sVar10);
      local_e = local_e + sVar4;
    }
    if (param_4 != 0) {
      FUN_00419380(iVar1 + param_5,0,CONCAT22((short)((uint)iVar7 >> 0x10),sVar10));
    }
    uVar5 = (uint)(ushort)(sVar11 + 1);
    FUN_00417100(param_1,0,puVar9);
    iVar7 = (int)sVar10;
  }
  return CONCAT22((short)((uint)iVar7 >> 0x10),local_e);
}


