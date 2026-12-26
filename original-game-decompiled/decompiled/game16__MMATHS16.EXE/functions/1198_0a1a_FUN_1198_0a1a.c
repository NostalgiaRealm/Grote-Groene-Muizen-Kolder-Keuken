
/* ==== FUN_1198_0a1a @ 1198:0a1a ==== 
 * signature: undefined __stdcall16far FUN_1198_0a1a(void)
 * body: 1198:0a1a-1198:0a52
 */

int __stdcall16far FUN_1198_0a1a(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_1158_0000(1,0x2c0018);
  *param_1 = (int)uVar2;
  param_1[1] = (int)((ulong)uVar2 >> 0x10);
  iVar1 = DAT_1610_143e;
  if (DAT_1610_143e == 0) {
    FUN_1180_034c(param_1,param_2);
  }
  return iVar1;
}


