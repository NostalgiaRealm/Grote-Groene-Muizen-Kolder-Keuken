
/* ==== FUN_0046fde0 @ 0046fde0 ==== 
 * signature: uint __stdcall FUN_0046fde0(short param_1)
 * body: 0046fde0-0046feb8
 */

uint FUN_0046fde0(short param_1)

{
  byte *pbVar1;
  undefined2 extraout_var;
  uint uVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  if (param_1 != 0) {
    sVar3 = 0x438;
    if (param_1 != -0x6c) {
      sVar3 = (-(ushort)(param_1 == 0x46) & 0xffd8) + 0x41a;
    }
    pbVar1 = (byte *)FUN_0042a0b0(&DAT_00512bf0);
    FUN_004abb70(pbVar1);
    FUN_004f25b0(sVar3,'\x01');
    return CONCAT22(extraout_var,sVar3);
  }
  FUN_0046f9e0(DAT_0051047c,0xe,*(byte *)(*DAT_00510484 + 5));
  FUN_0046f9c0(DAT_0051047c,1);
  FUN_0045a960(DAT_0051047c,-4,0x43,(uint *)(int)*(char *)(*DAT_00510484 + 2));
  FUN_0046f980(DAT_0051047c,&DAT_00510478,local_8);
  FUN_0045a940(DAT_0051047c,0,(short *)0x1);
  DAT_00510480 = 1;
  DAT_0051bbac = 0;
  uVar2 = FUN_0045a990('\x01');
  return uVar2;
}


