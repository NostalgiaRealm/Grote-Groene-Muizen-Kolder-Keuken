
/* ==== FUN_004b3e90 @ 004b3e90 ==== 
 * signature: undefined4 __stdcall FUN_004b3e90(byte * param_1)
 * body: 004b3e90-004b3eae
 */

undefined4 FUN_004b3e90(byte *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  cVar1 = FUN_004121d0(1,(byte *)0x0,param_1);
  if (cVar1 == '\0') {
    uVar2 = 0x80040bc7;
  }
  return uVar2;
}


