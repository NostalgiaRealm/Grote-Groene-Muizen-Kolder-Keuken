
/* ==== FUN_1450_1438 @ 1450:1438 ==== 
 * signature: undefined __stdcall16far FUN_1450_1438(void)
 * body: 1450:1438-1450:1470;1450:1472-1450:1488
 */

void __stdcall16far FUN_1450_1438(undefined1 *param_1,undefined4 *param_2,int param_3)

{
  if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
    ((undefined1 *)param_1)[1] = 0;
    *param_1 = 0;
  }
  else {
    FUN_1010_0446(0,param_2,param_3);
    FUN_1450_13ce(param_1,*param_2);
    FUN_1010_0474(0,param_2,param_3);
  }
  return;
}


