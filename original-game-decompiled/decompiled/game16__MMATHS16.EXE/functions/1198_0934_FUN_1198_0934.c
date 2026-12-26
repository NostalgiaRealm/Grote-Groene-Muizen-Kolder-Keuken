
/* ==== FUN_1198_0934 @ 1198:0934 ==== 
 * signature: undefined __stdcall16far FUN_1198_0934(void)
 * body: 1198:0934-1198:09b0
 */

void __stdcall16far
FUN_1198_0934(undefined2 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_DX;
  undefined4 local_a;
  
  puVar2 = (undefined4 *)FUN_1018_046e();
  if ((param_4 != 0 || param_3 != (undefined4 *)0x0) &&
     (uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16),
     uVar1 = *(undefined4 *)*(undefined4 *)((int)uVar1 + 0x2a),
     *(int *)((int)uVar1 + 6) != *(int *)((int)*param_3 + 6))) {
    param_3 = (undefined4 *)0x0;
    param_4 = 0;
  }
  local_a = (undefined4 *)CONCAT22(param_4,param_3);
  FUN_1188_01c6(param_1,param_2,param_3,param_4);
  if ((local_a != (undefined4 *)0x0) ||
     ((puVar2 == (undefined4 *)DAT_1610_2a1c && (in_DX == DAT_1610_2a1c._2_2_)))) {
    DAT_1610_0cb6 = 0;
  }
  return;
}


