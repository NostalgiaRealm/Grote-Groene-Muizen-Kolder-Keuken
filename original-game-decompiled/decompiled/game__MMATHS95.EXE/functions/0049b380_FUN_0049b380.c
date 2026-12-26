
/* ==== FUN_0049b380 @ 0049b380 ==== 
 * signature: undefined __stdcall FUN_0049b380(int param_1)
 * body: 0049b380-0049b40e
 */

void FUN_0049b380(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  short local_8 [4];
  
  iVar2 = FUN_0040b7c0();
  local_10 = **(undefined4 **)(param_1 + 4);
  local_c = (*(undefined4 **)(param_1 + 4))[1];
  iVar3 = FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
  if (iVar3 != 0) {
    if ((*(byte *)(*(int *)(param_1 + 0x10) + 0x1455 + *(short *)(param_1 + 0x1a) * 0xc) & 0x80) !=
        0) {
      uVar1 = FUN_00401be0((short *)&local_10,
                           (short *)(*(int *)(param_1 + 0x10) + *(short *)(param_1 + 0x1a) * 8 +
                                    0xac8),local_8);
      if ((char)uVar1 != '\0') {
        puVar4 = (uint *)FUN_004651e0(local_8);
        FUN_00454c50(*(int **)(iVar2 + 0x1c),(int *)puVar4,*(int **)(iVar2 + 0x1c));
        FUN_004100a0(puVar4);
        FUN_00401c80(iVar2);
      }
    }
  }
  return;
}


