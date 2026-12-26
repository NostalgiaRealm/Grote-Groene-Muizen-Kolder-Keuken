
/* ==== FUN_004ef3f0 @ 004ef3f0 ==== 
 * signature: int __stdcall FUN_004ef3f0(short param_1, byte * param_2)
 * body: 004ef3f0-004ef449
 */

int FUN_004ef3f0(short param_1,byte *param_2)

{
  int iVar1;
  int extraout_EAX;
  uint uVar2;
  byte *pbVar3;
  
  if (*param_2 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar3 = param_2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_2;
  }
  if (uVar2 == 0) {
    FUN_0041b880(0x50494354,param_1);
    iVar1 = extraout_EAX;
  }
  else {
    iVar1 = FUN_0045f870(0x50494354,param_2);
  }
  if (iVar1 != 0) {
    FUN_00455f90(iVar1);
    FUN_00421c40(iVar1);
  }
  return iVar1;
}


