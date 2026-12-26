
/* ==== FUN_004c55e0 @ 004c55e0 ==== 
 * signature: undefined __stdcall FUN_004c55e0(int param_1, undefined4 param_2, undefined4 param_3, short param_4, undefined4 param_5)
 * body: 004c55e0-004c5698
 */

void FUN_004c55e0(int param_1,undefined4 param_2,undefined4 param_3,short param_4,undefined4 param_5
                 )

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_4;
  
  if (((param_4 == 0x40) || (param_4 == 0)) || (param_4 == 8)) {
    param_4 = DAT_0050fc54;
  }
  if ((1 < *(short *)(param_1 + 0x20)) && (*(short *)(param_1 + 0x20) < 9)) {
    piVar2 = (int *)FUN_00402550();
    iVar1 = **(int **)(*piVar2 + 0x16);
    local_4 = *(undefined4 *)**(int **)(param_1 + 0x2a);
    if (*(short *)(iVar1 + 0x20) == *(short *)(param_1 + 0x20)) {
      uVar3 = FUN_004a16d0(*(int **)(param_1 + 0x2a),*(int **)(iVar1 + 0x2a));
      if ((char)uVar3 == '\0') {
        *(int *)**(undefined4 **)(param_1 + 0x2a) = *(int *)**(undefined4 **)(iVar1 + 0x2a) + 1;
      }
      else {
        *(int *)**(undefined4 **)(param_1 + 0x2a) = *(int *)**(undefined4 **)(iVar1 + 0x2a);
      }
    }
  }
  (*DAT_0050fc44)(param_1,param_2,param_3,param_4,param_5);
  if ((1 < *(short *)(param_1 + 0x20)) && (*(short *)(param_1 + 0x20) < 9)) {
    *(undefined4 *)**(undefined4 **)(param_1 + 0x2a) = local_4;
  }
  return;
}


