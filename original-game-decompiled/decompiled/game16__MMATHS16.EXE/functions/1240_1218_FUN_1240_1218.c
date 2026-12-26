
/* ==== FUN_1240_1218 @ 1240:1218 ==== 
 * signature: undefined __stdcall16far FUN_1240_1218(void)
 * body: 1240:1218-1240:1279
 */

undefined4 * __stdcall16far
FUN_1240_1218(long param_1,int param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1068_082c();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_1500_64f4();
  }
  else {
    if (0 < param_1) {
      FUN_1120_0d42(param_1,*puVar1,CONCAT22((int)((ulong)*param_4 >> 0x10),(int)*param_4 + param_2)
                   );
    }
    *(undefined1 *)((int)*puVar1 + (int)param_1) = 0;
  }
  return puVar1;
}


