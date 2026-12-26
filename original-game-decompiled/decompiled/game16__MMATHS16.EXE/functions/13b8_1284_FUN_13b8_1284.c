
/* ==== FUN_13b8_1284 @ 13b8:1284 ==== 
 * signature: undefined __stdcall16far FUN_13b8_1284(void)
 * body: 13b8:1284-13b8:1329
 */

void __stdcall16far FUN_13b8_1284(int param_1,undefined2 param_2)

{
  int iVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  undefined1 local_a [6];
  undefined2 local_4;
  
  iVar1 = *(int *)(param_1 + 0x18) * 0xc + *(int *)(param_1 + 0x10);
  local_4 = *(undefined2 *)(param_1 + 0x12);
  plVar2 = (long *)(iVar1 + 0x144c);
  if (*plVar2 != 0) {
    FUN_13b8_0d28(param_1,param_2);
    if (((*(byte *)((int)(undefined2 *)&DAT_1610_1456 + iVar1) & 0x48) != 0) &&
       ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 + iVar1 + 1) & 0x40) != 0)) {
      *(undefined4 *)(param_1 + 4) = 0;
      FUN_13b8_0a50(0,0xf,0,param_1,param_2);
    }
    if (*(char *)((int)(undefined2 *)&DAT_1610_1456 + iVar1 + 1) == '\x0f') {
      FUN_1450_2cd2(*plVar2);
    }
    *plVar2 = 0;
  }
  puVar3 = (undefined4 *)FUN_1010_0024(local_a,0);
  *(undefined4 *)((int)(undefined2 *)&DAT_1610_1450 + iVar1) = *puVar3;
  *(undefined1 *)((int)(undefined2 *)&DAT_1610_1456 + iVar1 + 1) = 0;
  return;
}


