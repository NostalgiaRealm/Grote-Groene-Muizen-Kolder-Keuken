
/* ==== FUN_1000_2000 @ 1000:2000 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2000(undefined2 * param_1, undefined2 param_2, int param_3)
 * body: 1000:2000-1000:2045
 */

undefined4 __stdcall16far FUN_1000_2000(undefined2 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    uVar2 = FUN_1000_53be();
    uVar1 = DAT_1008_18f6;
    uVar2 = CONCAT22(DAT_1008_18f4,(int)uVar2);
    *param_1 = DAT_1008_18f4;
    param_1[1] = uVar1;
  }
  else {
    DAT_1008_18f4 = *param_1;
    DAT_1008_18f6 = param_1[1];
    uVar2 = FUN_1000_53be();
  }
  return uVar2;
}


