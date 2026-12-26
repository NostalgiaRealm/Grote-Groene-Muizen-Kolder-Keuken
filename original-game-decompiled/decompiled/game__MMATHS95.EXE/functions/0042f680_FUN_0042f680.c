
/* ==== FUN_0042f680 @ 0042f680 ==== 
 * signature: undefined __stdcall FUN_0042f680(uint * param_1)
 * body: 0042f680-0042f866
 */

void FUN_0042f680(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  size_t sVar5;
  undefined4 local_3c [2];
  undefined4 local_34 [4];
  undefined4 local_24 [4];
  undefined4 local_14 [5];
  
  FUN_0042f150((int *)param_1);
  uVar1 = *param_1;
  uVar2 = FUN_00421bc0(*(undefined4 *)(uVar1 + 0xc));
  *(undefined4 *)(uVar1 + 0xc) = uVar2;
  uVar1 = *param_1;
  uVar2 = FUN_00421bc0(*(undefined4 *)(uVar1 + 0x10));
  *(undefined4 *)(uVar1 + 0x10) = uVar2;
  FUN_0042f5f0(param_1,0,0,'\x01');
  FUN_0042f5f0(param_1,1,1,'\x01');
  FUN_0042f5f0(param_1,2,1,'\x01');
  FUN_0042f5f0(param_1,3,1,'\x01');
  FUN_0042f5f0(param_1,10,0,'\x01');
  puVar3 = FUN_0042f0e0((int *)param_1,6);
  if (puVar3 != (uint *)0x0) {
    iVar4 = FUN_00410d10(puVar3);
    if (iVar4 != 0) {
      FUN_00421da0('\x01',(short *)*puVar3);
      FUN_00431c40(param_1,6,puVar3);
    }
  }
  FUN_0040eb00(puVar3);
  sVar5 = FUN_0042f080((int *)param_1,7,local_14,0x14);
  if (0 < (int)sVar5) {
    FUN_00434b60(1,local_14);
    FUN_00431a20(param_1,7,local_14,0x14);
  }
  sVar5 = FUN_0042f080((int *)param_1,8,local_14,0x14);
  if (0 < (int)sVar5) {
    FUN_00434b60(1,local_14);
    FUN_00431a20(param_1,8,local_14,0x14);
  }
  sVar5 = FUN_0042f080((int *)param_1,5,local_14,0x14);
  if (0 < (int)sVar5) {
    FUN_00434b60(1,local_14);
    FUN_00431a20(param_1,5,local_14,0x14);
  }
  puVar3 = FUN_0042f0e0((int *)param_1,0xb);
  if (puVar3 != (uint *)0x0) {
    iVar4 = FUN_00410d10(puVar3);
    if (0 < iVar4) {
      FUN_004a1fd0(puVar3,'\0');
      FUN_00431c40(param_1,0xb,puVar3);
      FUN_0040eb00(puVar3);
    }
  }
  sVar5 = FUN_0042f080((int *)param_1,9,local_24,0x10);
  if (0 < (int)sVar5) {
    FUN_004a1fb0(1,local_24);
    FUN_00431a20(param_1,9,local_24,0x10);
  }
  sVar5 = FUN_0042f080((int *)param_1,0xc,local_34,0x10);
  if (0 < (int)sVar5) {
    FUN_004a1f90(1,local_34);
    FUN_00431a20(param_1,0xc,local_34,0x10);
  }
  sVar5 = FUN_0042f080((int *)param_1,0xd,local_3c,8);
  if (0 < (int)sVar5) {
    FUN_00439300(1,local_3c);
    FUN_00431a20(param_1,0xd,local_3c,8);
  }
  return;
}


