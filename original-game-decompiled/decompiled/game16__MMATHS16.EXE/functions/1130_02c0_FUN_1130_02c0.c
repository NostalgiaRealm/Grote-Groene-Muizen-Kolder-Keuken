
/* ==== FUN_1130_02c0 @ 1130:02c0 ==== 
 * signature: undefined __stdcall16far FUN_1130_02c0(void)
 * body: 1130:02c0-1130:032a;1130:032c-1130:0346;1130:0348-1130:03da;1130:03dc-1130:043a;1130:043c-1130:0466
 */

int * __stdcall16far FUN_1130_02c0(ulong param_1,int *param_2)

{
  ulong uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  long lVar5;
  uint *puVar7;
  uint *puVar6;
  uint *puVar8;
  undefined2 uVar9;
  undefined4 local_18;
  undefined4 local_e;
  int local_6;
  
  uVar1 = DAT_1610_04f6;
  if (param_2._2_2_ != 0 || (int *)param_2 != (int *)0x0) {
    if (*(int *)0x1a == 2) {
      param_2._0_2_ = (int *)param_2 + -1;
      uVar9 = 0x1610;
      puVar2 = (uint *)LOCALHANDLE();
      puVar7 = (uint *)&UINT_1610_1740;
      puVar8 = puVar2;
      LOCALUNLOCK();
      if (param_1 < uVar1) {
        puVar7 = puVar2;
        local_6 = LOCALREALLOC((uint *)&UINT_1610_1740,0x42,(int)param_1 + 2);
      }
      else {
        local_6 = 0;
      }
      if (local_6 == 0) {
        lVar5 = FUN_1130_01fa();
        if (lVar5 == 0) {
          LOCALLOCK((uint *)&UINT_1610_1740,puVar2,puVar8,(int *)param_2,uVar9);
          param_2 = (int *)0x0;
        }
        else {
          local_e = (int *)CONCAT22((int)((ulong)lVar5 >> 0x10),(int *)((int)lVar5 + -2));
          puVar6 = (uint *)CONCAT22(puVar7,puVar2);
          uVar9 = LOCALSIZE();
          iVar4 = LOCALLOCK((uint *)&UINT_1610_1740,puVar2,puVar6);
          FUN_1008_0204(local_e,iVar4,param_2._2_2_,uVar9);
          param_2 = (int *)CONCAT22(param_2._2_2_,iVar4 + 2);
          FUN_1130_0468(param_2);
          param_2 = local_e;
        }
      }
      else {
        piVar3 = (int *)LOCALLOCK();
        param_2 = (int *)CONCAT22(param_2._2_2_,piVar3);
      }
      if (param_2._2_2_ != 0 || (int *)param_2 != (int *)0x0) {
        *param_2 = (int)param_1;
        param_2 = (int *)CONCAT22(param_2._2_2_,(int *)param_2 + 1);
      }
    }
    else {
      FUN_1130_00e6(0x10,param_2._2_2_);
      uVar9 = GLOBALHANDLE();
      GLOBALUNLOCK((uint *)&UINT_1610_1740,uVar9,param_2._2_2_);
      iVar4 = FUN_1220_09b6();
      if (iVar4 == 0) {
        GLOBALLOCK();
        param_2 = (int *)0x0;
        uVar9 = extraout_DX_00;
      }
      else {
        GLOBALLOCK();
        param_2 = (int *)CONCAT22(extraout_DX,(int *)&DAT_1610_0020);
        *(ulong *)0x1c = param_1;
        uVar9 = extraout_DX;
      }
      local_18 = CONCAT22(uVar9,0x10);
      FUN_1130_00a6(local_18);
    }
  }
  return param_2;
}


