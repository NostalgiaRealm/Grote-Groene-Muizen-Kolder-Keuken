
/* ==== FUN_15d8_00b8 @ 15d8:00b8 ==== 
 * signature: undefined __stdcall16near FUN_15d8_00b8(void)
 * body: 15d8:00b8-15d8:0168;15d8:016a-15d8:01a8;15d8:01aa-15d8:01e8;15d8:01ea-15d8:0228;15d8:022a-15d8:0268;15d8:026a-15d8:02a8;15d8:02aa-15d8:02c4
 */

undefined2 FUN_15d8_00b8(undefined1 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined1 *)param_1;
  if (*(int *)(puVar3 + 2) != 0) {
    bVar1 = false;
    if (*(int *)(puVar3 + 4) != 0) {
      FUN_15d8_007c(puVar3 + 4,uVar4);
    }
    if (*(int *)(puVar3 + 8) != 0) {
      FUN_15d8_009a(puVar3 + 8,uVar4);
    }
    if (*(int *)(puVar3 + 0xc) != 0) {
      FUN_15d8_007c(puVar3 + 0xc,uVar4);
    }
    if (*(int *)(puVar3 + 0x10) != 0) {
      FUN_15d8_009a(puVar3 + 0x10,uVar4);
    }
    if (*(int *)(puVar3 + 0x14) != 0) {
      FUN_15d8_007c(puVar3 + 0x14,uVar4);
    }
    if (*(int *)(puVar3 + 0x18) != 0) {
      FUN_15d8_009a(puVar3 + 0x18,uVar4);
    }
    if (*(int *)(puVar3 + 4) != 0) {
      iVar2 = FUN_15d8_0000(*param_1,puVar3[0x1a],puVar3[0x16],puVar3[0x12],puVar3[0xe],puVar3[6],
                            puVar3[6],param_2);
      if (iVar2 == 0) {
        *(undefined2 *)(puVar3 + 4) = 0;
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(puVar3 + 8) != 0) {
      iVar2 = FUN_15d8_0000(*param_1,puVar3[0x1a],puVar3[0x16],puVar3[0x12],puVar3[0xe],puVar3[10],
                            puVar3[10],param_2);
      if (iVar2 == 0) {
        *(undefined2 *)(puVar3 + 8) = 0;
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(puVar3 + 0xc) != 0) {
      iVar2 = FUN_15d8_0000(*param_1,puVar3[0x1a],puVar3[0x16],puVar3[0xe],puVar3[0xe],puVar3[10],
                            puVar3[6],param_2);
      if (iVar2 == 0) {
        *(undefined2 *)(puVar3 + 0xc) = 0;
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(puVar3 + 0x10) != 0) {
      iVar2 = FUN_15d8_0000(*param_1,puVar3[0x1a],puVar3[0x16],puVar3[0x12],puVar3[0x12],puVar3[10],
                            puVar3[6],param_2);
      if (iVar2 == 0) {
        *(undefined2 *)(puVar3 + 0x10) = 0;
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(puVar3 + 0x14) != 0) {
      iVar2 = FUN_15d8_0000(*param_1,puVar3[0x16],puVar3[0x16],puVar3[0x12],puVar3[0xe],puVar3[10],
                            puVar3[6],param_2);
      if (iVar2 == 0) {
        *(undefined2 *)(puVar3 + 0x14) = 0;
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(puVar3 + 0x18) != 0) {
      iVar2 = FUN_15d8_0000(*param_1,puVar3[0x1a],puVar3[0x1a],puVar3[0x12],puVar3[0xe],puVar3[10],
                            puVar3[6],param_2);
      if (iVar2 == 0) {
        *(undefined2 *)(puVar3 + 0x18) = 0;
      }
      else {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      *(undefined2 *)(puVar3 + 2) = 0;
    }
  }
  return *(undefined2 *)(puVar3 + 2);
}


