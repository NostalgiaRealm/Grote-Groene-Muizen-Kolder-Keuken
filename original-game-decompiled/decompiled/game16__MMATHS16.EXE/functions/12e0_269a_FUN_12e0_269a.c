
/* ==== FUN_12e0_269a @ 12e0:269a ==== 
 * signature: undefined __stdcall16far FUN_12e0_269a(void)
 * body: 12e0:269a-12e0:26fd
 */

void __stdcall16far FUN_12e0_269a(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 local_8;
  
  local_8 = *(int *)((int)*param_1 + 8);
  if (0 < local_8) {
    iVar2 = 0;
    do {
      puVar1 = (undefined4 *)*(long *)((int)*param_1 + iVar2 + 0x60);
      if (puVar1 != (undefined4 *)0x0) {
        if ((*(byte *)((int)*puVar1 + 0x26) & 1) != 0) {
          FUN_1058_0a5e(*(undefined4 *)((int)*puVar1 + 0x1a));
        }
        FUN_1058_0a5e(puVar1);
      }
      iVar2 = iVar2 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


