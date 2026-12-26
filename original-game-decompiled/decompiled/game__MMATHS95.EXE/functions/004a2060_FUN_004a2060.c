
/* ==== FUN_004a2060 @ 004a2060 ==== 
 * signature: undefined __stdcall FUN_004a2060(uint * param_1)
 * body: 004a2060-004a2246
 */

void FUN_004a2060(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 local_3c [2];
  undefined4 local_34 [4];
  undefined4 local_24 [4];
  undefined4 local_14 [5];
  
  puVar2 = FUN_0042f0e0((int *)param_1,0xb);
  if (puVar2 != (uint *)0x0) {
    iVar3 = FUN_00410d10(puVar2);
    if (0 < iVar3) {
      FUN_004a1fd0(puVar2,'\x01');
      FUN_00431c40(param_1,0xb,puVar2);
      FUN_0040eb00(puVar2);
    }
  }
  puVar2 = FUN_0042f0e0((int *)param_1,6);
  if (puVar2 != (uint *)0x0) {
    iVar3 = FUN_00410d10(puVar2);
    if (iVar3 != 0) {
      FUN_00421da0('\0',(short *)*puVar2);
      FUN_00431c40(param_1,6,puVar2);
    }
  }
  FUN_0040eb00(puVar2);
  sVar4 = FUN_0042f080((int *)param_1,7,local_14,0x14);
  if (0 < (int)sVar4) {
    FUN_00434b60(1,local_14);
    FUN_00431a20(param_1,7,local_14,0x14);
  }
  sVar4 = FUN_0042f080((int *)param_1,8,local_14,0x14);
  if (0 < (int)sVar4) {
    FUN_00434b60(1,local_14);
    FUN_00431a20(param_1,8,local_14,0x14);
  }
  sVar4 = FUN_0042f080((int *)param_1,5,local_14,0x14);
  if (0 < (int)sVar4) {
    FUN_00434b60(1,local_14);
    FUN_00431a20(param_1,5,local_14,0x14);
  }
  sVar4 = FUN_0042f080((int *)param_1,9,local_24,0x10);
  if (0 < (int)sVar4) {
    FUN_004a1fb0(1,local_24);
    FUN_00431a20(param_1,9,local_24,0x10);
  }
  sVar4 = FUN_0042f080((int *)param_1,0xc,local_34,0x10);
  if (0 < (int)sVar4) {
    FUN_004a1f90(1,local_34);
    FUN_00431a20(param_1,0xc,local_34,0x10);
  }
  sVar4 = FUN_0042f080((int *)param_1,0xd,local_3c,8);
  if (0 < (int)sVar4) {
    FUN_00439300(1,local_3c);
    FUN_00431a20(param_1,0xd,local_3c,8);
  }
  FUN_0042f5f0(param_1,3,1,'\0');
  FUN_0042f5f0(param_1,2,1,'\0');
  FUN_0042f5f0(param_1,1,1,'\0');
  FUN_0042f5f0(param_1,0,0,'\0');
  FUN_0042f5f0(param_1,10,0,'\0');
  uVar1 = *param_1;
  uVar5 = FUN_00421bc0(*(undefined4 *)(uVar1 + 0xc));
  *(undefined4 *)(uVar1 + 0xc) = uVar5;
  uVar1 = *param_1;
  uVar5 = FUN_00421bc0(*(undefined4 *)(uVar1 + 0x10));
  *(undefined4 *)(uVar1 + 0x10) = uVar5;
  FUN_004f3fc0((int *)param_1);
  return;
}


