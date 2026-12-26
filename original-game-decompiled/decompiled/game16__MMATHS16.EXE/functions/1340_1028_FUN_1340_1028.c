
/* ==== FUN_1340_1028 @ 1340:1028 ==== 
 * signature: undefined __stdcall16far FUN_1340_1028(void)
 * body: 1340:1028-1340:112c;1340:112e-1340:1178
 */

undefined4 * __stdcall16far
FUN_1340_1028(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_DX;
  uint uVar4;
  undefined2 uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_c;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  local_c = 0;
  local_a = (undefined4 *)0x0;
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  uVar4 = *(uint *)((int)param_4 + 0x20);
  if (8 < uVar4) {
    uVar4 = 8;
  }
  iVar1 = CREATECOMPATIBLEDC();
  iVar2 = param_3._2_2_ - param_2._2_2_;
  iVar8 = 0;
  puVar6 = (uint *)&UINT_1610_1740;
  local_6 = CREATEBITMAP((uint *)&UINT_1610_1740,0,0,uVar4,1,(int)param_3 - (int)param_2);
  local_4 = iVar1;
  if ((iVar1 != 0) && (local_6 != 0)) {
    puVar6 = (uint *)&UINT_1610_1740;
    iVar8 = 0x1089;
    iVar10 = iVar1;
    local_c = SELECTOBJECT((uint *)&UINT_1610_1740,local_6);
    if (local_c != 0) {
      iVar9 = iVar1;
      BITBLT((uint *)&UINT_1610_1740,0x20,0xcc,(int)param_2,param_2._2_2_,param_1,
             (int)param_3 - (int)param_2,param_3._2_2_ - param_2._2_2_,0,0);
      iVar8 = iVar1;
      SELECTOBJECT((uint *)&UINT_1610_1740,local_c);
      DELETEDC((uint *)&UINT_1610_1740,iVar1,iVar8,iVar9,iVar10,iVar2);
      local_c = 0;
      local_4 = 0;
      puVar6 = (uint *)0x1138;
      iVar2 = extraout_DX;
      puVar3 = (undefined4 *)FUN_1138_03ea();
      local_a = (undefined4 *)CONCAT22(iVar2,puVar3);
      iVar8 = iVar1;
      if (iVar2 != 0 || puVar3 != (undefined4 *)0x0) {
        FUN_1088_057a(0x4c,0,(int)*local_a,(int)((ulong)*local_a >> 0x10),(int)param_4,uVar5);
        uVar5 = (undefined2)((ulong)*local_a >> 0x10);
        iVar8 = (int)*local_a;
        *(undefined4 *)(iVar8 + 6) = param_2;
        *(undefined4 *)(iVar8 + 10) = param_3;
        puVar6 = (uint *)0x1088;
        iVar8 = FUN_1088_0bdc((int)*local_a + 0x2a,(int)((ulong)*local_a >> 0x10));
        if (iVar8 == 0) {
          *(int *)((int)*local_a + 0x38) = local_6;
          local_6 = 0;
          iVar8 = iVar1;
        }
        else {
          puVar6 = (uint *)0x1080;
          FUN_1080_09e4(puVar3,iVar2);
          local_a = (undefined4 *)0x0;
          iVar8 = iVar1;
        }
      }
    }
  }
  puVar7 = puVar6;
  if (local_c != 0) {
    puVar7 = (uint *)&UINT_1610_1740;
    SELECTOBJECT(puVar6,local_c);
  }
  puVar6 = puVar7;
  if (local_6 != 0) {
    puVar6 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar7,local_6,iVar8);
  }
  if (local_4 != 0) {
    DELETEDC(puVar6,local_4);
  }
  return local_a;
}


