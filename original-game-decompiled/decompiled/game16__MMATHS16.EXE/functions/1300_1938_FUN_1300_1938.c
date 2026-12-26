
/* ==== FUN_1300_1938 @ 1300:1938 ==== 
 * signature: undefined __stdcall16far FUN_1300_1938(void)
 * body: 1300:1938-1300:1984;1300:1986-1300:19a0
 */

undefined4 __stdcall16far FUN_1300_1938(int param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_SS;
  undefined1 local_a [8];
  
  uVar2 = GETPARENT();
  iVar3 = FUN_10f8_069a(local_a,unaff_SS,uVar2);
  if (iVar3 != 0) {
    piVar4 = (int *)*(int *)((int)local_a._0_4_ + 0x8c);
    iVar3 = *(int *)((int)local_a._0_4_ + 0x8e);
    if (iVar3 != 0 || piVar4 != (int *)0x0) {
      do {
        puVar1 = *(undefined4 **)piVar4;
        uVar2 = (undefined2)((ulong)puVar1 >> 0x10);
        if (*(int *)((undefined4 *)puVar1 + 0x49) == param_1) {
          return CONCAT22(*(undefined2 *)(*piVar4 + 0x26),*(undefined2 *)(*piVar4 + 0x24));
        }
        iVar3 = (int)((ulong)*puVar1 >> 0x10);
        piVar4 = (int *)(int *)*puVar1;
      } while (iVar3 != 0 || piVar4 != (int *)0x0);
    }
  }
  return 0;
}


