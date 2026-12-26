
/* ==== FUN_1000_1fff @ 1000:1fff ==== 
 * signature: undefined4 __stdcall16near FUN_1000_1fff(undefined2 param_1, undefined2 * param_2, undefined2 param_3, int param_4)
 * body: 1000:1fff-1000:1fff
 */

undefined4 FUN_1000_1fff(undefined2 param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_4 == 0) {
    uVar2 = FUN_1000_53be();
    uVar1 = DAT_1008_18f6;
    uVar2 = CONCAT22(DAT_1008_18f4,(int)uVar2);
    *param_2 = DAT_1008_18f4;
    param_2[1] = uVar1;
  }
  else {
    DAT_1008_18f4 = *param_2;
    DAT_1008_18f6 = param_2[1];
    uVar2 = FUN_1000_53be();
  }
  return uVar2;
}


