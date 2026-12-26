
/* ==== FUN_00495660 @ 00495660 ==== 
 * signature: undefined2 __stdcall FUN_00495660(uint * param_1, int param_2, int param_3)
 * body: 00495660-00495700
 */

undefined2 FUN_00495660(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  size_t sVar5;
  
  cVar1 = FUN_0042bce0(param_2);
  uVar4 = FUN_0042b620(param_1,cVar1,'\0');
  if ((char)uVar4 == '\0') {
    return 0xffff;
  }
  FUN_00401360(param_1);
  sVar5 = FUN_00410d10(param_1);
  sVar2 = FUN_004969a0(param_2,param_3,sVar5);
  if (sVar2 == 0) {
    sVar2 = FUN_00496b10(param_2,(char *)*param_1,sVar5);
    if (sVar2 == 0) {
      FUN_00437060(param_2);
    }
  }
  FUN_00401390(param_1);
  uVar4 = FUN_0042b620(param_1,cVar1,'\x01');
  if ((char)uVar4 == '\0') {
    return 0xffff;
  }
  uVar3 = FUN_004142f0(param_2);
  return uVar3;
}


