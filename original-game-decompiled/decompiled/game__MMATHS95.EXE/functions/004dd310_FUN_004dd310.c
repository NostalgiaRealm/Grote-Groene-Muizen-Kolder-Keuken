
/* ==== FUN_004dd310 @ 004dd310 ==== 
 * signature: undefined __stdcall FUN_004dd310(int * param_1, uint * param_2)
 * body: 004dd310-004dd3f2
 */

void FUN_004dd310(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;
  ushort local_e;
  ushort local_c [2];
  int local_8;
  undefined4 local_4;
  
  if ((param_2 == (uint *)0x0) && (param_2 = (uint *)FUN_004dd250(param_1), param_2 == (uint *)0x0))
  {
    return;
  }
  if (DAT_0051087c != 3) {
    FUN_004ddfe0(0x17);
    return;
  }
  uVar1 = FUN_00435150(2,8,(int *)local_c);
  if ((char)uVar1 != '\0') {
    puVar2 = FUN_0040ff10(param_2,local_c[0],'\x01',&local_e);
    if (puVar2 != (ushort *)0x0) {
      FUN_0040eb40(*(int *)puVar2,*(uint **)(puVar2 + 2));
      iVar3 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
      local_8 = *(int *)(iVar3 + 0x10);
      local_4 = *(undefined4 *)(iVar3 + 0x14);
      FUN_00410bf0(&local_8);
      iVar3 = (short)local_e * 0xc + *param_2;
      *(int *)(iVar3 + 0x18) = local_8;
      *(undefined4 *)(iVar3 + 0x1c) = local_4;
      FUN_00411c20(4,0);
      return;
    }
    FUN_00411c20(2,0);
  }
  return;
}


