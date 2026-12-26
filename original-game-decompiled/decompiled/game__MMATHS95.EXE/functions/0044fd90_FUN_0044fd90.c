
/* ==== FUN_0044fd90 @ 0044fd90 ==== 
 * signature: undefined __stdcall FUN_0044fd90(int param_1, int param_2, undefined4 param_3, uint param_4)
 * body: 0044fd90-0044fe42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044fd90(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  
  uVar2 = DAT_00519718;
  uVar3 = _DAT_0051971c;
  if ((param_1 == DAT_00514408) && (param_2 == 3)) {
    uVar4 = param_4 & 0xffff;
    uVar5 = param_4 >> 0x10;
    if (DAT_00519718 == 0x80000000) {
      DAT_00519718 = uVar4;
      _DAT_0051971c = uVar5;
    }
    iVar7 = uVar4 - DAT_00519718;
    iVar6 = uVar5 - _DAT_0051971c;
    if ((iVar7 != 0) || (uVar2 = DAT_00519718, uVar3 = _DAT_0051971c, iVar6 != 0)) {
      for (iVar1 = *DAT_00514354; uVar2 = uVar4, uVar3 = uVar5, iVar1 != 0;
          iVar1 = *(int *)(iVar1 + 0x90)) {
        sVar8 = (short)iVar7;
        sVar9 = (short)iVar6;
        FUN_004260a0(*(int **)(iVar1 + 0x7a),sVar8,sVar9);
        FUN_004260a0(*(int **)(iVar1 + 0x72),sVar8,sVar9);
        FUN_004260a0(*(int **)(iVar1 + 0x76),sVar8,sVar9);
      }
    }
  }
  _DAT_0051971c = uVar3;
  DAT_00519718 = uVar2;
  return;
}


