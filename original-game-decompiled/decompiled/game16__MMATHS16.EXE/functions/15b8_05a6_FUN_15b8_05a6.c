
/* ==== FUN_15b8_05a6 @ 15b8:05a6 ==== 
 * signature: undefined __cdecl16far FUN_15b8_05a6(void)
 * body: 15b8:05a6-15b8:05ca;15b8:05cc-15b8:0674;15b8:0676-15b8:06fa;15b8:06fc-15b8:0744
 */

int __cdecl16far
FUN_15b8_05a6(undefined2 *param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 *puVar1;
  int extraout_DX;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  long lVar5;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 *local_e;
  undefined4 *local_a;
  int local_6;
  
  lVar5 = FUN_15b8_0000(0x3100,0x1608,param_3,param_4);
  if (lVar5 != 0) {
    return 5;
  }
  puVar1 = (undefined2 *)((int)*param_2 + 0x1c);
  lVar5 = (*(code *)*puVar1)();
  puVar3 = (undefined2 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (lVar5 == 0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x28);
    (*(code *)*puVar1)();
    iVar2 = extraout_DX;
    local_6 = FUN_15d0_0220((undefined4 *)param_2,param_2._2_2_,local_1a,local_18,local_16,local_14,
                            local_12,local_10,param_3,param_4,param_5,param_6,puVar3[2],puVar3[3],
                            *param_1,puVar3[1],param_7,param_8);
    puVar1 = (undefined2 *)((int)*param_2 + 0x2c);
    (*(code *)*puVar1)(0x15d0,(undefined4 *)param_2,param_2._2_2_);
    if (iVar2 == 0 && local_6 == 0) {
      return 0;
    }
  }
  else {
    puVar1 = (undefined2 *)((int)*param_2 + 0x20);
    lVar5 = (*(code *)*puVar1)();
    local_6 = (int)lVar5;
    if (lVar5 == 0) {
      lVar5 = (*(code *)*(undefined2 *)(undefined2 *)*local_a)();
      if (lVar5 == 0) {
        puVar1 = (undefined2 *)((int)*local_e + 0x14);
        lVar5 = (*(code *)*puVar1)();
        puVar1 = (undefined2 *)((int)*local_e + 8);
        (*(code *)*puVar1)();
      }
      else {
        puVar1 = (undefined2 *)((int)*local_a + 0xc);
        lVar5 = (*(code *)*puVar1)();
      }
      local_6 = (int)lVar5;
      puVar1 = (undefined2 *)((int)*local_a + 8);
      (*(code *)*puVar1)();
      if (lVar5 == 0) {
        return 0;
      }
    }
  }
  return local_6;
}


