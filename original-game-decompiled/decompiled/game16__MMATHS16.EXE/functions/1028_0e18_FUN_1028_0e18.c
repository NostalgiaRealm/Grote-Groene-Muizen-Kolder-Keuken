
/* ==== FUN_1028_0e18 @ 1028:0e18 ==== 
 * signature: undefined __stdcall16far FUN_1028_0e18(void)
 * body: 1028:0e18-1028:0e46;1028:0e48-1028:0e4e
 */

undefined2 __stdcall16far FUN_1028_0e18(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if ((((*param_1 <= param_2) && (param_2 < piVar1[2])) && (piVar1[1] <= param_3)) &&
     (param_3 < piVar1[3])) {
    return 1;
  }
  return 0;
}


