
/* ==== FUN_13f0_0a96 @ 13f0:0a96 ==== 
 * signature: undefined __stdcall16far FUN_13f0_0a96(void)
 * body: 13f0:0a96-13f0:0ada;13f0:0adc-13f0:0aee;13f0:0af0-13f0:0b06;13f0:0b08-13f0:0b84;13f0:0b86-13f0:0c22
 */

undefined4 __stdcall16far FUN_13f0_0a96(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  undefined4 local_6;
  
  iVar4 = 0;
  local_c = 0;
  uVar6 = FUN_1010_0122(param_2);
  local_6._2_2_ = (undefined2)((ulong)uVar6 >> 0x10);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  if (piVar3[1] == 0) {
    if (*param_1 == 0x71) {
      if ((piVar3[2] == 0x243) && (piVar3[3] == 0)) {
        cVar1 = FUN_1040_0e20(local_10,unaff_SS,param_2);
        if (cVar1 != '\0') {
          uVar6 = FUN_1098_0000();
          iVar2 = (int)((ulong)uVar6 >> 0x10);
          piVar3[4] = (int)uVar6;
          piVar3[5] = iVar2;
          if (iVar2 == 0 && piVar3[4] == 0) {
            iVar4 = 2;
            local_c = -0x7ffc;
          }
          else {
            local_8 = piVar3[5];
            local_14 = (undefined4 *)CONCAT22(local_8,(undefined4 *)piVar3[4]);
            local_6 = FUN_1068_0574((undefined4 *)piVar3[4],local_8);
            FUN_1078_0c6e();
            *(undefined1 *)((int)*local_14 + (int)local_6) = 0;
          }
          FUN_1040_0c48();
          goto LAB_13f0_0bfc;
        }
        goto LAB_13f0_0b02;
      }
LAB_13f0_0aea:
      iVar4 = 0xbbc;
    }
    else {
      if (*param_1 != 0x241) goto LAB_13f0_0acd;
      if ((piVar3[3] != 0) || ((piVar3[2] != 0x246 && (piVar3[2] != 0x24b)))) goto LAB_13f0_0aea;
      cVar1 = FUN_1040_0e20(local_10,unaff_SS,param_2);
      if (cVar1 != '\0') {
        uVar6 = FUN_13f0_0880(*(undefined4 *)(piVar3 + 2),(int *)CONCAT22(uVar5,piVar3 + 4),
                              (int)uVar6,local_6._2_2_);
        local_c = (int)((ulong)uVar6 >> 0x10);
        iVar4 = (int)uVar6;
        FUN_1040_0c48();
        if (local_c == 0 && iVar4 == 0) {
          (piVar3 + 6)[0] = 1;
          (piVar3 + 6)[1] = 0;
          (piVar3 + 8)[0] = 0;
          (piVar3 + 8)[1] = 0;
        }
        goto LAB_13f0_0bfc;
      }
LAB_13f0_0b02:
      iVar4 = 2;
    }
  }
  else {
LAB_13f0_0acd:
    iVar4 = 0xbbb;
  }
  local_c = -0x7ffc;
LAB_13f0_0bfc:
  if (local_c != 0 || iVar4 != 0) {
    (piVar3 + 4)[0] = 0;
    (piVar3 + 4)[1] = 0;
    (piVar3 + 6)[0] = 0;
    (piVar3 + 6)[1] = 0;
    (piVar3 + 8)[0] = 0;
    (piVar3 + 8)[1] = 0;
  }
  return CONCAT22(local_c,iVar4);
}


