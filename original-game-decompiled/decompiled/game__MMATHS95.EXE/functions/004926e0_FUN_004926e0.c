
/* ==== FUN_004926e0 @ 004926e0 ==== 
 * signature: undefined __stdcall FUN_004926e0(ushort param_1, short param_2, int * param_3)
 * body: 004926e0-004928ba
 */

void FUN_004926e0(ushort param_1,short param_2,int *param_3)

{
  HWND hWnd;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  bool bVar10;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_3 != (int *)0x0) && (iVar5 = *param_3, iVar5 != 0)) {
    hWnd = *(HWND *)(iVar5 + 0x42);
    if (hWnd != (HWND)0x0) {
      SendMessageA(hWnd,0xb6,(int)(short)param_1,-(int)(param_2 / *(short *)(iVar5 + 0x18)));
      FUN_004915f0(hWnd,param_3);
      return;
    }
    FUN_00417310(param_3,1);
    FUN_00417100(param_3,1,(undefined1 *)0x0);
    puVar1 = (undefined4 *)*param_3;
    uVar2 = puVar1[3];
    uVar3 = puVar1[2];
    uVar4 = puVar1[1];
    local_8._0_2_ = (short)uVar3;
    local_10._0_2_ = (short)*puVar1;
    if ((int)(short)local_8 < (int)param_2 + (int)(short)local_10) {
      iVar5 = (int)(short)local_8 - (int)(short)local_10;
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      param_2 = (short)iVar5;
    }
    uVar9 = (uint)param_1;
    local_8._2_2_ = (short)((uint)uVar3 >> 0x10);
    local_10._2_2_ = (short)((uint)*puVar1 >> 0x10);
    local_c._2_2_ = (short)((uint)uVar4 >> 0x10);
    if ((int)local_8._2_2_ < (int)local_10._2_2_ + (int)(short)param_1) {
      uVar9 = (int)local_8._2_2_ - (int)local_10._2_2_;
      if ((int)uVar9 < 1) {
        uVar9 = 0;
      }
    }
    else {
      local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
      if ((int)local_c._2_2_ + (int)(short)param_1 < (int)local_4._2_2_) {
        uVar9 = 0;
      }
    }
    sVar8 = (short)uVar9;
    local_8 = uVar3;
    local_4 = uVar2;
    if (((param_2 != 0) || (sVar8 != 0)) && (puVar6 = (uint *)FUN_0040f800(), puVar6 != (uint *)0x0)
       ) {
      puVar7 = (uint *)FUN_0040f800();
      if (puVar7 != (uint *)0x0) {
        bVar10 = *(short *)(*param_3 + 0x20) != *(short *)(*param_3 + 0x22);
        if (!bVar10) {
          FUN_00419eb0(param_3,0,FUN_0048c3c0);
        }
        FUN_0048f3f0(&local_8,sVar8,param_2,(int *)puVar6);
        puVar1 = (undefined4 *)*param_3;
        local_c._0_2_ = (short)uVar4;
        local_10 = CONCAT22(local_10._2_2_ + sVar8,(short)local_10 + param_2);
        local_c = CONCAT22(local_c._2_2_ + sVar8,(short)local_c + param_2);
        *puVar1 = local_10;
        puVar1[1] = local_c;
        FUN_0040e1f0((int *)puVar7);
        FUN_0040e190(puVar6);
        FUN_00419600(param_3,(uint *)0x0,(uint *)0x0,0,(int)*(short *)(*param_3 + 0x3c),0,0);
        if (bVar10) {
          FUN_00419eb0(param_3,1,FUN_0048c3c0);
        }
        FUN_0040e190(puVar7);
        FUN_004100a0(puVar7);
      }
      FUN_004100a0(puVar6);
    }
    FUN_00417100(param_3,0,(undefined1 *)0x0);
    FUN_00417310(param_3,0);
  }
  return;
}


