
/* ==== FUN_00431c40 @ 00431c40 ==== 
 * signature: undefined4 __stdcall FUN_00431c40(uint * param_1, short param_2, uint * param_3)
 * body: 00431c40-00431c88
 */

undefined4 FUN_00431c40(uint *param_1,short param_2,uint *param_3)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  size_t sVar1;
  undefined2 extraout_var;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  if (param_3 != (uint *)0x0) {
    FUN_00401360(param_3);
    sVar1 = FUN_00410d10(param_3);
    FUN_00431a20(param_1,param_2,(void *)*param_3,sVar1);
    FUN_00401390(param_3);
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,DAT_0051bc2c);
}


