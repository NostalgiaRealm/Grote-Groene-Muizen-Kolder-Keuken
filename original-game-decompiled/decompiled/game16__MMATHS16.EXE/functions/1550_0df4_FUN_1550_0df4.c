
/* ==== FUN_1550_0df4 @ 1550:0df4 ==== 
 * signature: undefined __stdcall16far FUN_1550_0df4(void)
 * body: 1550:0df4-1550:0e40
 */

undefined1 __stdcall16far FUN_1550_0df4(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = FUN_1010_02c0(*param_1);
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 != 0) {
    iVar1 = FUN_1050_05e8(1,lVar3);
    if (iVar1 != 0) {
      if (*(int *)((int)lVar3 + 0x1c) < 0) {
        return *(undefined1 *)((int)lVar3 + 0x33);
      }
      return 1;
    }
  }
  return 0;
}


