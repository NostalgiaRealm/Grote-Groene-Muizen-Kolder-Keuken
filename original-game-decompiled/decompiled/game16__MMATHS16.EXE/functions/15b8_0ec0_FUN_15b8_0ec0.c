
/* ==== FUN_15b8_0ec0 @ 15b8:0ec0 ==== 
 * signature: undefined __stdcall16far FUN_15b8_0ec0(void)
 * body: 15b8:0ec0-15b8:0efc;15b8:0efe-15b8:1008;15b8:100a-15b8:105b
 */

long __stdcall16far
FUN_15b8_0ec0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined4 param_11)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_DX;
  int iVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 uVar7;
  undefined4 local_12;
  int local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar7 = 0x1610;
  local_c = (undefined2)((ulong)param_11 >> 0x10);
  local_e = (int)param_11;
  if ((*(char *)(local_e + 0x2a) == '\0') ||
     (local_a = (undefined4 *)CONCAT22(*(int *)(local_e + 10),(undefined4 *)*(int *)(local_e + 8)),
     *(int *)(local_e + 10) == 0 && (undefined4 *)*(int *)(local_e + 8) == (undefined4 *)0x0)) {
    lVar6 = -0x7ffbffec;
  }
  else {
    puVar1 = (undefined2 *)((int)*local_a + 0x3c);
    local_6 = (*(code *)*puVar1)();
    uVar4 = (uint)((ulong)local_6 >> 0x10) | (uint)local_6;
    lVar6 = local_6;
    if (uVar4 == 0) {
      iVar2 = FUN_15b8_2042(local_e,local_c,param_9,param_10,param_7,param_8,param_5,param_6,param_3
                            ,param_4,param_1,param_2,&local_12);
      lVar6 = CONCAT22(uVar4,iVar2);
      if (uVar4 == 0 && iVar2 == 0) {
        puVar1 = (undefined2 *)((int)*local_a + 0x44);
        local_6._2_2_ = uVar4;
        lVar6 = (*(code *)*puVar1)();
        iVar2 = local_e;
        local_6._2_2_ = (uint)((ulong)lVar6 >> 0x10);
        if (lVar6 == 0) {
          puVar1 = (undefined2 *)((int)*local_12 + 8);
          (*(code *)*puVar1)();
          if (((*(char *)(iVar2 + 0x28) == '\0') &&
              (*(int *)(iVar2 + 0x26) == 0 && *(int *)(iVar2 + 0x24) == 0)) &&
             ((*(byte *)(iVar2 + 0x20) & 1) == 0)) {
            iVar5 = extraout_DX;
            iVar3 = FUN_15b8_05a6(iVar2,local_c,(undefined4 *)local_12,local_12._2_2_,
                                  *(undefined2 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0xe),0x31c0,
                                  0x1608,iVar2 + 0x24,local_c,uVar7);
            if (iVar5 == 0 && iVar3 == 0) {
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x24) + 0xc);
              (*(code *)*puVar1)();
            }
            else {
              *(undefined2 *)(iVar2 + 0x26) = 0;
              *(undefined2 *)(iVar2 + 0x24) = 0;
            }
          }
          if (*(int *)(iVar2 + 0x26) != 0 || *(int *)(iVar2 + 0x24) != 0) {
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x24) + 0x18);
            (*(code *)*puVar1)();
          }
          lVar6 = 0;
        }
      }
    }
  }
  return lVar6;
}


