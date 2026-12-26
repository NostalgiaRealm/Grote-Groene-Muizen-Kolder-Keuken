
/* ==== FUN_004cbba0 @ 004cbba0 ==== 
 * signature: short __stdcall FUN_004cbba0(int * param_1)
 * body: 004cbba0-004cbc3d
 */

short FUN_004cbba0(int *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  DWORD local_4;
  
  uVar2 = FUN_004132c0(DAT_0050ffa0,&local_4);
  sVar1 = (short)uVar2;
  if (sVar1 == 0) {
    FUN_00440f80(param_1,local_4 - 0x200);
    uVar3 = FUN_00414730();
    sVar1 = (short)uVar3;
    if (sVar1 == 0) {
      uVar2 = FUN_004132a0((uint)DAT_0050ffa0,0x200);
      sVar1 = (short)uVar2;
      if (sVar1 == 0) {
        sVar1 = FUN_00413090(DAT_0050ffa0,*(char **)*param_1,local_4 - 0x200);
        if (sVar1 == 0) {
          puVar5 = *(ushort **)*param_1;
          iVar4 = FUN_00402540((int)*param_1);
          FUN_004433a0(0,0x50494354,0,iVar4,puVar5);
        }
      }
    }
  }
  return sVar1;
}


