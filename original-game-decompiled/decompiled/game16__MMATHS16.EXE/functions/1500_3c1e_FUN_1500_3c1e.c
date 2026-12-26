
/* ==== FUN_1500_3c1e @ 1500:3c1e ==== 
 * signature: undefined __stdcall16far FUN_1500_3c1e(void)
 * body: 1500:3c1e-1500:3c62
 */

void __stdcall16far FUN_1500_3c1e(undefined2 *param_1)

{
  if (*(int *)0x8800 == 2) {
    FUN_1060_076e(0,0x20000);
  }
  *param_1 = *(undefined2 *)0x8780;
  *(undefined4 *)((undefined2 *)param_1 + 1) = *(undefined4 *)0x8784;
  FUN_1058_0230();
  return;
}


