
/* ==== FUN_004960b0 @ 004960b0 ==== 
 * signature: short __stdcall FUN_004960b0(int param_1, short * param_2, undefined1 param_3)
 * body: 004960b0-004961d9
 */

short FUN_004960b0(int param_1,short *param_2,undefined1 param_3)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_004129d0(param_1);
  if (*(int *)(param_1 + 0x5a) == 0) {
    *(short **)(param_1 + 0xe) = param_2;
    FUN_00429c70(param_1);
    *(undefined1 *)(param_1 + 0x6a) = param_3;
    *(undefined1 *)(param_1 + 0x68) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(*(int *)(param_1 + 0x5a) + 0xe);
    FUN_00429c70(param_1);
    *(undefined1 *)(param_1 + 0x6a) = *(undefined1 *)(*(int *)(param_1 + 0x5a) + 0x6a);
    *(undefined1 *)(param_1 + 0x69) = 1;
  }
  sVar1 = FUN_00495970(param_1,0);
  if (sVar1 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0x2c;
    *(undefined4 *)(*(int *)(param_1 + 0x16) + 8) = 3;
    puVar2 = (undefined4 *)FUN_00412990(param_1,0);
    puVar2[4] = 0;
    *puVar2 = 0x52494658;
    puVar2[1] = *(int *)(param_1 + 0x38) + -8;
    puVar2[2] = *(undefined4 *)(param_1 + 0x5e);
    *(undefined2 *)(puVar2 + 3) = 1;
    *(undefined2 *)((int)puVar2 + 0xe) = 0;
    puVar2 = (undefined4 *)FUN_00412990(param_1,1);
    uVar3 = FUN_00410fa0(0x18,3);
    puVar2[4] = uVar3;
    *puVar2 = 0x696d6170;
    puVar2[1] = 0x18;
    puVar2[2] = *(int *)(param_1 + 0x5e) + 0xc;
    *(undefined2 *)(puVar2 + 3) = 1;
    *(undefined2 *)((int)puVar2 + 0xe) = 0;
    puVar2 = (undefined4 *)FUN_00412990(param_1,2);
    puVar2[4] = *(undefined4 *)(param_1 + 0x12);
    *puVar2 = 0x6d6d6170;
    puVar2[1] = 0;
    puVar2[2] = 0xffffffff;
    *(undefined2 *)(puVar2 + 3) = 1;
    *(undefined2 *)((int)puVar2 + 0xe) = 0;
    if (param_2 != (short *)0x0) {
      sVar1 = FUN_00495870(param_1,param_2);
    }
  }
  *(short *)(param_1 + 0x66) = sVar1;
  FUN_00412a00(param_1);
  return sVar1;
}


