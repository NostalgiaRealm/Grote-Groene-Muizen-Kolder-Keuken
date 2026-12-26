
/* ==== FUN_004183f0 @ 004183f0 ==== 
 * signature: uint __stdcall FUN_004183f0(int param_1)
 * body: 004183f0-00418486
 */

uint FUN_004183f0(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  uVar4 = 0;
  do {
    iVar2 = (short)uVar4 * 8 + *DAT_0051086c + DAT_00510874;
    local_8 = *(int *)(iVar2 + -0x40);
    local_4 = *(undefined4 *)(iVar2 + -0x3c);
    uVar3 = FUN_004156f0(&local_8,&local_c);
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
    uVar1 = uVar4 & 0xfffe;
    uVar3 = (uint)uVar4;
    uVar4 = uVar4 + 1;
    *(int *)((uVar3 & 1) * 4 + (short)uVar1 * 6 + param_1) = local_c;
  } while ((short)uVar4 < 8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  DAT_00510874 = DAT_00510874 + -0x40;
  return 1;
}


