
/* ==== FUN_00459e30 @ 00459e30 ==== 
 * signature: undefined __stdcall FUN_00459e30(ushort param_1, int * param_2)
 * body: 00459e30-00459eb1
 */

void FUN_00459e30(ushort param_1,int *param_2)

{
  int iVar1;
  ushort *puVar2;
  undefined4 unaff_ESI;
  ushort local_a;
  int local_8;
  int *local_4;
  
  puVar2 = FUN_0040ff10(DAT_00510890,param_1,'\x01',&local_a);
  if (puVar2 == (ushort *)0x0) {
    FUN_004ddfe0(2);
    return;
  }
  local_8 = *(int *)puVar2;
  local_4 = *(int **)(puVar2 + 2);
  iVar1 = param_2[1];
  *(int *)puVar2 = *param_2;
  *(int *)(puVar2 + 2) = iVar1;
  if (local_8 == -6) {
    FUN_004da3f0(CONCAT22((short)((uint)unaff_ESI >> 0x10),param_1),local_4);
  }
  else if (local_8 == 6) {
    FUN_0042aff0(local_4);
  }
  if (*param_2 == 6) {
    *(int *)(*(int *)param_2[1] + 4) = *(int *)(*(int *)param_2[1] + 4) + 1;
  }
  return;
}


