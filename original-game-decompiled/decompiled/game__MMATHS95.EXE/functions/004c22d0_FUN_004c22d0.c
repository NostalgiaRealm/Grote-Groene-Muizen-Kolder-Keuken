
/* ==== FUN_004c22d0 @ 004c22d0 ==== 
 * signature: undefined __stdcall FUN_004c22d0(undefined4 * param_1, short * param_2, char param_3, char param_4, char param_5)
 * body: 004c22d0-004c23db
 */

void FUN_004c22d0(undefined4 *param_1,short *param_2,char param_3,char param_4,char param_5)

{
  uint *puVar1;
  int iVar2;
  ushort local_50 [2];
  undefined4 local_4c;
  undefined4 local_48;
  undefined2 local_34;
  short local_16;
  undefined4 local_14;
  uint local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = (uint *)0x0;
  if (param_5 != '\0') {
    FUN_0040eb00(*(uint **)(DAT_005125f0 + 0x10));
    puVar1 = (uint *)FUN_00423250(0x18,4,*(int *)(param_2 + 7));
    *(uint **)(DAT_005125f0 + 0x10) = puVar1;
  }
  FUN_004c2100((undefined4 *)local_50,param_2,puVar1,param_3,param_5);
  if ((param_5 != '\0') && (param_4 != '\0')) {
    local_4c = *(undefined4 *)(DAT_005125f0 + 0x6e);
    local_48 = *(undefined4 *)(DAT_005125f0 + 0x72);
    local_34 = *(undefined2 *)(DAT_005125f0 + 100);
  }
  local_16 = FUN_004c0540(param_3);
  local_14 = 0x3c;
  local_10 = FUN_004c05a0((short *)local_50);
  if (param_5 == '\0') {
    iVar2 = *(int *)(param_2 + 5);
  }
  else {
    iVar2 = 0x400;
    local_4 = *(undefined4 *)(DAT_005125f0 + 0x56);
    local_8 = *(undefined4 *)(DAT_005125f0 + 0x3c);
  }
  DAT_005125be = FUN_004c1080(param_1,0x56574346,iVar2,local_50,0x50);
  if ((DAT_005125be == 0) && (param_5 != '\0')) {
    DAT_005125be = FUN_004c1110(param_1,0x536f7264,iVar2,puVar1,'\0');
  }
  return;
}


