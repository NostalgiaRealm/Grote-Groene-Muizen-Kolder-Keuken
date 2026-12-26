
/* ==== FUN_00446430 @ 00446430 ==== 
 * signature: undefined __stdcall FUN_00446430(int * param_1, int * param_2)
 * body: 00446430-004464f6
 */

void FUN_00446430(int *param_1,int *param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined8 uVar3;
  ushort local_12;
  int local_10;
  int local_c;
  undefined4 local_4;
  
  if (param_1 != (int *)0x0) {
    if (DAT_0051087c < 2) {
      FUN_004ddfe0(0x19);
      return;
    }
    iVar2 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
    uVar3 = FUN_00443d20(*(int *)(iVar2 + 8),*(int *)(iVar2 + 0xc));
    local_4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (DAT_005108fc == 0) {
      puVar1 = FUN_0040ff10(*(uint **)(*param_1 + 8),(ushort)((ulonglong)uVar3 >> 0x20),'\x01',
                            &local_12);
      if (puVar1 != (ushort *)0x0) {
        local_10 = *(int *)puVar1;
        local_c = *(int *)(puVar1 + 2);
        if ((1 << ((byte)local_10 & 0x1f) & 0x262U) == 0) {
          if (local_10 == 2) {
            local_10 = 4;
          }
        }
        else {
          FUN_00410bf0(&local_10);
        }
        *param_2 = local_10;
        param_2[1] = local_c;
      }
    }
  }
  return;
}


