
/* ==== FUN_1228_15ba @ 1228:15ba ==== 
 * signature: undefined __stdcall16far FUN_1228_15ba(void)
 * body: 1228:15ba-1228:1622
 */

void __stdcall16far FUN_1228_15ba(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    FUN_1228_1998(param_2,param_3);
    if (*(long *)((int)*param_2 + 8) == *(long *)0x87f2) {
      *(undefined4 *)0x87f2 = 0;
    }
    FUN_1058_0eea(*(undefined4 *)((int)*param_1 + 4));
    FUN_10d8_044c(*(undefined4 *)((int)*param_2 + 8));
    FUN_1058_0a5e(param_2,param_3);
  }
  return;
}


