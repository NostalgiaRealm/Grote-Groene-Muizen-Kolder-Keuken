
/* ==== FUN_11b8_0864 @ 11b8:0864 ==== 
 * signature: undefined __stdcall16far FUN_11b8_0864(void)
 * body: 11b8:0864-11b8:08ca;11b8:08cc-11b8:0952
 */

void __stdcall16far FUN_11b8_0864(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  byte local_13;
  undefined1 local_11;
  undefined1 local_f;
  int local_e;
  undefined2 local_8;
  
  iVar1 = FUN_11b8_113e();
  if (iVar1 != 0) {
    uVar3 = param_3;
    uVar2 = GETDEVICECAPS(unaff_CS,0x26);
    uVar2 = uVar2 & 0x100;
    if (uVar2 != 0) {
      uVar3 = FUN_11b8_00b2(param_3,uVar3);
      local_8 = SELECTPALETTE((uint *)&UINT_1610_1740,1,uVar3);
      REALIZEPALETTE((uint *)&UINT_1610_1740,param_3);
    }
    FUN_11b8_0000();
    if (uVar2 == 0) {
      iVar1 = CONCAT11(local_11,local_f);
      uVar5 = (uint)local_13;
    }
    else {
      iVar1 = 0xff - local_e;
      uVar5 = 0x100;
    }
    iVar1 = CREATESOLIDBRUSH((uint *)&UINT_1610_1740,iVar1);
    if (iVar1 != 0) {
      uVar6 = param_3;
      uVar4 = SELECTOBJECT((uint *)&UINT_1610_1740,iVar1);
      uVar3 = param_3;
      PATBLT((uint *)&UINT_1610_1740,0xf00021,param_1[3] - param_1[1],param_1[2] - *param_1,
             param_1[1],*param_1);
      SELECTOBJECT((uint *)&UINT_1610_1740,uVar4);
      DELETEOBJECT((uint *)&UINT_1610_1740,iVar1,param_3,uVar3,uVar6,uVar5);
    }
    if (uVar2 != 0) {
      SELECTPALETTE((uint *)&UINT_1610_1740,0,local_8);
    }
  }
  return;
}


