
/* ==== FUN_0048eb80 @ 0048eb80 ==== 
 * signature: undefined4 __stdcall FUN_0048eb80(uint param_1, uint * param_2, uint * param_3)
 * body: 0048eb80-0048ec01
 */

undefined4 FUN_0048eb80(uint param_1,uint *param_2,uint *param_3)

{
  short sVar1;
  undefined2 extraout_var;
  undefined2 uVar2;
  uint local_8;
  undefined2 local_4;
  
  sVar1 = FUN_0048da70(param_1);
  uVar2 = extraout_var;
  if (sVar1 != -1) {
    local_8 = *(uint *)(&DAT_00516d94 + sVar1 * 10);
    local_4 = *(undefined2 *)(&DAT_00516d98 + sVar1 * 10);
    *param_2 = local_8;
    *(undefined2 *)(param_2 + 1) = local_4;
    if (*(char *)(DAT_005193e0 + 0x12e) == '\x01') {
      FUN_0048eb00(&local_8);
    }
    uVar2 = (undefined2)((uint)&local_8 >> 0x10);
    *param_3 = local_8;
    *(undefined2 *)(param_3 + 1) = local_4;
  }
  return CONCAT22(uVar2,sVar1);
}


