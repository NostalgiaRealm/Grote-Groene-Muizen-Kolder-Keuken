
/* ==== FUN_1188_09b2 @ 1188:09b2 ==== 
 * signature: undefined __stdcall16far FUN_1188_09b2(void)
 * body: 1188:09b2-1188:09c4;1188:09c6-1188:09de;1188:09e0-1188:0a0f
 */

int __stdcall16far FUN_1188_09b2(undefined2 param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar3 = FUN_1180_10ce(CONCAT22(param_2,param_1));
  iVar2 = FUN_1188_0a10(uVar3);
  cVar1 = FUN_10c8_0298(CONCAT22(param_2,param_1));
  if ((cVar1 == 0) && (iVar2 < 1)) {
    iVar2 = FUN_11d8_0976(param_1,CONCAT22(param_3,param_2));
    return iVar2;
  }
  return (int)cVar1;
}


