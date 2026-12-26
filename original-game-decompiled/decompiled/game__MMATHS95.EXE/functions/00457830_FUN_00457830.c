
/* ==== FUN_00457830 @ 00457830 ==== 
 * signature: int * __stdcall FUN_00457830(int * param_1)
 * body: 00457830-004578df
 */

int * FUN_00457830(int *param_1)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *param_1;
  piVar3 = DAT_00512746;
  if (*(int *)(iVar1 + 0x18) != -1) {
    piVar3 = *(int **)(iVar1 + 0x1c);
  }
  if (piVar3 != (int *)0x0) {
    local_8 = *(undefined4 *)(iVar1 + 0x3c);
    local_4 = *(undefined4 *)(iVar1 + 0x40);
    local_10 = *(undefined4 *)(iVar1 + 0x34);
    local_c = *(undefined4 *)(iVar1 + 0x38);
    FUN_00402190((short *)&local_10,-(short)((uint)local_10 >> 0x10),-(short)local_10);
    uVar2 = FUN_004016d0((ushort *)&local_8);
    *(bool *)(*piVar3 + 0x1700) = (char)uVar2 == '\0';
    iVar1 = *piVar3;
    *(undefined4 *)(iVar1 + 0x12dc) = local_10;
    *(undefined4 *)(iVar1 + 0x12e0) = local_c;
    iVar1 = *piVar3;
    *(undefined4 *)(iVar1 + 0x12e4) = local_8;
    *(undefined4 *)(iVar1 + 0x12e8) = local_4;
    param_1 = (int *)(iVar1 + 0x12e4);
  }
  return param_1;
}


