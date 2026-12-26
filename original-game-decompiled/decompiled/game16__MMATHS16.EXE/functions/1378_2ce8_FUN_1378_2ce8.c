
/* ==== FUN_1378_2ce8 @ 1378:2ce8 ==== 
 * signature: undefined __stdcall16far FUN_1378_2ce8(void)
 * body: 1378:2ce8-1378:2d54
 */

void __stdcall16far FUN_1378_2ce8(long *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if (((((long *)param_1 != (long *)0x0) || (param_1._2_2_ != 0)) && (*param_1 != 0)) &&
     (*(long *)*(undefined4 *)&DAT_1610_2a04 != 0)) {
    lVar3 = FUN_1090_0a3a(param_1);
    if ((lVar3 != 0) && (*(int *)*(undefined4 *)0x2a0c != 0)) {
      puVar1 = (undefined2 *)*(undefined4 *)0x2a08;
      uVar2 = *puVar1;
      local_4 = ((undefined2 *)puVar1)[1];
    }
  }
  FUN_1378_19e4(1,uVar2,local_4,param_1);
  return;
}


