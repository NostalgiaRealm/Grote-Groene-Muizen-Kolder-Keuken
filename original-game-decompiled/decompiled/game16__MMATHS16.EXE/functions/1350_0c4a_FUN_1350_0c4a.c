
/* ==== FUN_1350_0c4a @ 1350:0c4a ==== 
 * signature: undefined __stdcall16far FUN_1350_0c4a(void)
 * body: 1350:0c4a-1350:0ca1
 */

void __stdcall16far FUN_1350_0c4a(undefined4 param_1,undefined4 *param_2)

{
  undefined2 unaff_SS;
  undefined1 local_a [8];
  
  if ((*(int *)((int)*param_2 + 10) != *(int *)&DAT_1610_080c) &&
     (*(int *)((int)*param_2 + 10) != *(int *)&DAT_1610_080e)) {
    FUN_1010_0770(local_a,unaff_SS,param_2);
    FUN_1010_0692(param_2);
  }
  FUN_1068_016e(param_1,CONCAT22((int)((ulong)*param_2 >> 0x10),(int)*param_2 + 2));
  return;
}


