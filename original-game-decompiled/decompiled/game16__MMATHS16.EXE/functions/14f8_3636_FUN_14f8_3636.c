
/* ==== FUN_14f8_3636 @ 14f8:3636 ==== 
 * signature: undefined __stdcall16far FUN_14f8_3636(void)
 * body: 14f8:3636-14f8:3679;14f8:368c-14f8:369a;14f8:36ae-14f8:36dc;14f8:36de-14f8:36f8;14f8:36fa-14f8:3782;14f8:3784-14f8:37c2;14f8:37c4-14f8:37d7;14f8:37da-14f8:37f0;14f8:37f2-14f8:3808;14f8:380a-14f8:3820;14f8:3822-14f8:3838;14f8:383a-14f8:3850;14f8:3852-14f8:3868
 */

int __stdcall16far FUN_14f8_3636(uint *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 in_BX;
  undefined1 uVar3;
  undefined2 unaff_SS;
  int *piVar4;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 uStack_e;
  int local_a;
  undefined1 auStack_6 [3];
  byte local_3;
  
  uVar3 = (undefined1)((uint)in_BX >> 8);
  iVar2 = FUN_14f8_334e(&local_3,unaff_SS,param_2,param_3);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (local_3 == 0x6f) {
    iVar2 = FUN_1518_0802(0x6f,param_1,param_2,param_3);
    return iVar2;
  }
  if (0x6f < local_3) {
LAB_14f8_3863:
    return -1;
  }
  if (local_3 == 0x65) {
    iVar2 = FUN_1508_0732(0x65,param_1,param_2,param_3);
    return iVar2;
  }
  if ('e' < (char)local_3) {
    switch(local_3) {
    case 0x66:
      iVar2 = FUN_1508_0a22(CONCAT11(uVar3,local_3),param_1,param_2,param_3);
      return iVar2;
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
      iVar2 = FUN_1500_2394(CONCAT11(uVar3,local_3),param_1,param_2,param_3);
      return iVar2;
    case 0x6b:
    case 0x6c:
      iVar2 = FUN_1500_5fe4(CONCAT11(uVar3,local_3),param_1,param_2,param_3);
      return iVar2;
    case 0x6d:
      iVar2 = FUN_1530_1376(CONCAT11(uVar3,local_3),param_1,param_2,param_3);
      return iVar2;
    case 0x6e:
      iVar2 = FUN_1530_068e(CONCAT11(uVar3,local_3),param_1,param_2,param_3);
      return iVar2;
    default:
      return -1;
    }
  }
  switch(local_3) {
  case 1:
  case 5:
    local_a = FUN_14f8_348e((uint *)CONCAT22(param_1._2_2_,(uint *)param_1 + 2),param_2,param_3);
    break;
  case 2:
    ((uint *)param_1 + 2)[0] = 0;
    ((uint *)param_1 + 2)[1] = 0;
    local_a = 0;
    break;
  default:
    goto LAB_14f8_3863;
  case 4:
    local_a = FUN_14f8_33a2((uint *)CONCAT22(param_1._2_2_,(uint *)param_1 + 2),param_2,param_3);
    break;
  case 6:
    local_16 = (uint *)CONCAT22(param_1._2_2_,(uint *)param_1 + 2);
    local_a = FUN_14f8_353a((uint *)param_1 + 2,param_1._2_2_,param_2,param_3);
    if (*(long *)local_16 == 0) {
      local_3 = 2;
    }
    break;
  case 8:
    local_a = FUN_14f8_3368(auStack_6,unaff_SS,param_2,param_3);
    iVar2 = FUN_10a8_1f52();
    piVar4 = (int *)(long)iVar2;
    goto LAB_14f8_379f;
  case 9:
    iVar2 = FUN_14f8_3446(&local_12,unaff_SS,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar4 = (int *)FUN_1068_082c();
    local_a = DAT_1610_143e;
    if (DAT_1610_143e != 0) {
      return DAT_1610_143e;
    }
    puVar1 = (undefined4 *)*piVar4;
    iVar2 = ((int *)piVar4)[1];
    *puVar1 = local_12;
    puVar1[1] = uStack_e;
LAB_14f8_379f:
    ((uint *)param_1)[2] = (uint)(int *)piVar4;
    ((uint *)param_1)[3] = (uint)((ulong)piVar4 >> 0x10);
  }
  if (local_a == 0) {
    *param_1 = (uint)local_3;
    ((uint *)param_1)[1] = 0;
  }
  return local_a;
}


