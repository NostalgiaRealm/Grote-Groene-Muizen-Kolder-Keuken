
/* ==== FUN_0049a6b0 @ 0049a6b0 ==== 
 * signature: undefined __stdcall FUN_0049a6b0(undefined4 param_1, char param_2)
 * body: 0049a6b0-0049a7a5
 */

void FUN_0049a6b0(undefined4 param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined *local_4;
  
  FUN_0042fbf0(param_1);
  if (DAT_005125be == 0) {
    FUN_00401700(&local_4);
    FUN_00401750(DAT_00512ac6);
    uVar2 = FUN_0042f870(param_1);
    if ((char)uVar2 != '\0') {
      iVar3 = FUN_004010c0(param_1);
      puVar1 = (undefined4 *)(iVar3 + 0x26);
      FUN_00401d90((undefined2 *)puVar1,0,0,200,0x14);
      *(undefined1 *)(iVar3 + 0xe) = 3;
      FUN_00418cd0();
      puVar4 = FUN_00424cc0(puVar1,puVar1);
      *(uint **)(iVar3 + 0x10) = puVar4;
      FUN_00418cd0();
      FUN_004cfc90(param_1,'\x01');
      *(undefined2 *)(iVar3 + 0x1c) = 1;
      *(undefined2 *)(**(int **)(iVar3 + 0x10) + 0x3a) = 1;
      if ((*(byte *)(iVar3 + 0x31) & 4) != 0) {
        *(undefined2 *)(**(int **)(iVar3 + 0x10) + 0x48) = 0xffff;
      }
      FUN_00423130(*(int **)(iVar3 + 0x10));
      if (param_2 == '\0') {
        FUN_0041fb50((undefined4 *)(**(int **)(iVar3 + 0x10) + 0x3e));
      }
      else {
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(**(int **)(iVar3 + 0x10) + 0x3e);
      }
      *(undefined2 *)(iVar3 + 0x32) = 0;
      *(undefined1 *)(iVar3 + 0x19) = 0;
      *(undefined1 *)(iVar3 + 0x18) = 0;
      *(undefined1 *)(iVar3 + 0x1a) = 0;
    }
    FUN_00401750(local_4);
  }
  return;
}


