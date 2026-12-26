
/* ==== FUN_1278_0caa @ 1278:0caa ==== 
 * signature: undefined __stdcall16far FUN_1278_0caa(void)
 * body: 1278:0caa-1278:0d74;1278:0d76-1278:0dd8;1278:0dda-1278:0e5a;1278:0e5c-1278:0e65
 */

undefined4 __stdcall16far FUN_1278_0caa(ulong param_1,int param_2,long param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int *local_6;
  long *local_4;
  
  local_8 = 0;
  local_4 = (long *)&DAT_1610_2bbc;
  local_6 = (int *)0x2c3c;
  puVar4 = (ulong *)0x2c7c;
  do {
    if ((param_4 == 1) && (uVar1 = *(undefined2 *)&DAT_1610_1edc, *puVar4 == 0)) {
      iVar3 = local_8 * 4;
      ((undefined2 *)&DAT_1610_2bbc)[local_8 * 2] = (undefined2)param_3;
      ((undefined2 *)&DAT_1610_2bbe)[local_8 * 2] = param_3._2_2_;
      *(int *)(local_8 * 2 + 0x2c3c) = param_2;
      if ((param_1._2_2_ == 0 && (uint)param_1 == 0) || ((*(byte *)&DAT_1610_0021 & 2) != 0)) {
        local_14 = (ulong *)CONCAT22(uVar1,(uint *)(iVar3 + 0x2c7c));
        *(uint *)(iVar3 + 0x2c7c) = (uint)param_1;
        *(uint *)(iVar3 + 0x2c7e) = param_1._2_2_;
      }
      else {
        uVar5 = (*(code *)*(undefined2 *)&DAT_1610_299c)();
        uVar1 = *(undefined2 *)&DAT_1610_1edc;
        local_14 = (ulong *)CONCAT22(uVar1,(uint *)(iVar3 + 0x2c7c));
        *(uint *)(iVar3 + 0x2c7c) = (uint)uVar5;
        *(undefined2 *)(iVar3 + 0x2c7e) = (int)((ulong)uVar5 >> 0x10);
      }
      param_1 = (ulong)*(uint *)local_14;
      uVar2 = ((uint *)local_14)[1];
      goto LAB_1278_0e5f;
    }
    if (((param_4 == 3) || (param_4 == 4)) || (param_4 == 0)) {
      uVar1 = *(undefined2 *)&DAT_1610_1edc;
      local_c = (int *)CONCAT22(uVar1,local_6);
      if ((*local_6 != param_2) || (local_10 = (long *)CONCAT22(uVar1,local_4), *local_4 != param_3)
         ) goto LAB_1278_0d76;
      if ((param_4 == 0) || (param_4 == 4)) {
        local_14 = (ulong *)CONCAT22(uVar1,puVar4);
        if (((*puVar4 != 0) && (*puVar4 != 0)) && ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
          (*(code *)*(undefined2 *)&DAT_1610_2990)();
        }
        *local_10 = 0;
        *local_c = 0;
        *local_14 = 0;
      }
      if (param_4 == 3) {
        param_1 = (ulong)*(uint *)(local_8 * 4 + 0x2c7c);
        uVar2 = *(uint *)(local_8 * 4 + 0x2c7e);
        goto LAB_1278_0e5f;
      }
    }
    else {
LAB_1278_0d76:
      if (param_4 == 2) {
        uVar1 = *(undefined2 *)&DAT_1610_1edc;
        *local_4 = 0;
        *local_6 = 0;
        *(undefined2 *)((int)puVar4 + 2) = 0;
        *(undefined2 *)puVar4 = 0;
      }
      else if (((param_4 == 5) && (*local_4 == param_3)) &&
              (uVar2 = param_1._2_2_, *puVar4 == param_1)) goto LAB_1278_0e5f;
    }
    local_4 = local_4 + 1;
    local_6 = local_6 + 1;
    local_8 = local_8 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar4 <= (ulong *)((int)(undefined2 *)&DAT_1610_2cfa + 1));
  param_1 = 0;
  uVar2 = 0;
LAB_1278_0e5f:
  return CONCAT22(uVar2,(int)param_1);
}


