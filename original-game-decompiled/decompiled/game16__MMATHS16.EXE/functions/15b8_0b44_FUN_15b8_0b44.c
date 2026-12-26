
/* ==== FUN_15b8_0b44 @ 15b8:0b44 ==== 
 * signature: undefined __stdcall16far FUN_15b8_0b44(void)
 * body: 15b8:0b44-15b8:0b64;15b8:0b66-15b8:0bde;15b8:0be0-15b8:0be8
 */

long __stdcall16far FUN_15b8_0b44(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x2a) == '\0') {
    *(undefined1 *)(iVar2 + 0x2a) = 1;
    if (*(char *)(iVar2 + 0x29) == '\0') {
      if ((*(int *)(iVar2 + 0x16) != 0 || *(int *)(iVar2 + 0x14) != 0) &&
         (*(int *)(iVar2 + 10) != 0 || *(int *)(iVar2 + 8) != 0)) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 8) + 0x30);
        (*(code *)*puVar1)();
      }
      *(undefined1 *)(iVar2 + 0x29) = 1;
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 8) + 0x38);
    lVar4 = (*(code *)*puVar1)();
    if (lVar4 == 0) {
      lVar4 = 0;
    }
  }
  else {
    lVar4 = -0x7ffbffec;
  }
  return lVar4;
}


