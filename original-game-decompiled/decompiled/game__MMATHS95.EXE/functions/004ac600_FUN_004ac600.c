
/* ==== FUN_004ac600 @ 004ac600 ==== 
 * signature: uint * __stdcall FUN_004ac600(uint * param_1, short param_2)
 * body: 004ac600-004ac723
 */

uint * FUN_004ac600(uint *param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 unaff_ESI;
  undefined4 uVar4;
  undefined4 uVar6;
  int *local_14;
  uint *local_10;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((uint)unaff_ESI >> 0x10);
  if (param_2 == 0) {
    param_2 = *(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
  }
  uVar4 = CONCAT22(uVar5,param_2);
  if (1 < param_2) {
    if (param_2 < 0xf) {
      uVar4 = CONCAT22(uVar5,8);
    }
    else {
      uVar4 = CONCAT22(uVar5,0x10);
      if (0x17 < param_2) {
        uVar4 = CONCAT22(uVar5,0x20);
      }
    }
    uVar3 = (ushort)uVar4;
    if ((1 < uVar3) && (uVar3 < 9)) {
      if (*(ushort *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20) == uVar3) {
        local_14 = FUN_00416c10(uVar3);
      }
      else {
        uVar6 = uVar4;
        iVar2 = FUN_0042d990();
        local_14 = FUN_00404a80(iVar2,(short)uVar6);
      }
    }
  }
  FUN_004c5c80(param_1,1,(int *)&local_14,uVar4,local_14,'\0',0,0);
  if (DAT_005125be == 0) {
    if ((short)uVar4 == 1) {
      local_10 = FUN_00416c50(1);
      local_c = local_c | 0x8000;
      *(ushort *)(*local_10 + 4) = local_c;
      uVar1 = *local_10;
      *(undefined4 *)(uVar1 + 6) = local_a;
      *(undefined4 *)(uVar1 + 10) = local_6;
    }
    FUN_0043ebe0(&local_14);
    iVar2 = FUN_0041e710((uint *)*local_10,&local_a,0x32);
    if (iVar2 != 0) {
      FUN_0043ed00();
      FUN_0041fb50(&local_14);
      return local_10;
    }
  }
  FUN_004c8890(&local_14);
  return (uint *)0x0;
}


