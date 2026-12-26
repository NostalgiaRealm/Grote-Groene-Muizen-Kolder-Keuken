
/* ==== FUN_1600_1136 @ 1600:1136 ==== 
 * signature: undefined __stdcall16far FUN_1600_1136(void)
 * body: 1600:1136-1600:115a
 */

void __stdcall16far FUN_1600_1136(undefined2 *param_1,undefined4 param_2)

{
  undefined2 extraout_DX;
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = 0x1610;
  FUN_1010_0546(param_2);
  uVar1 = extraout_DX;
  uVar2 = FUN_1018_046e(uVar2);
  *param_1 = uVar2;
  ((undefined2 *)param_1)[1] = uVar1;
  return;
}


