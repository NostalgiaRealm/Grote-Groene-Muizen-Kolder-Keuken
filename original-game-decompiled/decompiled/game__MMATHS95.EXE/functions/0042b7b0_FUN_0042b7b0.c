
/* ==== FUN_0042b7b0 @ 0042b7b0 ==== 
 * signature: uint * __stdcall FUN_0042b7b0(int param_1, int param_2)
 * body: 0042b7b0-0042b7f4
 */

uint * FUN_0042b7b0(int param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  char cVar4;
  
  puVar2 = FUN_004270e0(param_1,param_2);
  if (puVar2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  cVar4 = '\x01';
  cVar1 = FUN_0042bce0(param_1);
  uVar3 = FUN_0042b620(puVar2,cVar1,cVar4);
  if ((char)uVar3 == '\0') {
    FUN_0040eb00(puVar2);
    return (uint *)0x0;
  }
  return puVar2;
}


