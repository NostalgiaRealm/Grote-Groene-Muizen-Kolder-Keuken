
/* ==== FUN_1410_023c @ 1410:023c ==== 
 * signature: undefined __stdcall16far FUN_1410_023c(void)
 * body: 1410:023c-1410:0278;1410:027a-1410:0284
 */

undefined2 __stdcall16far FUN_1410_023c(undefined4 param_1,undefined4 param_2,long *param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  if ((((long *)param_3)[1] == 0) && (((long *)param_3)[2] == 0)) {
    if (*param_3 != 0) {
      uVar1 = FUN_1488_12b2(param_1,param_2,*param_3);
      return uVar1;
    }
    return 0xffff;
  }
  return (undefined2)param_2;
}


