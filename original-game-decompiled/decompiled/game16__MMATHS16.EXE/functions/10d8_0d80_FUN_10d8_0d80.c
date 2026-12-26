
/* ==== FUN_10d8_0d80 @ 10d8:0d80 ==== 
 * signature: undefined __stdcall16far FUN_10d8_0d80(void)
 * body: 10d8:0d80-10d8:0dd6
 */

undefined4 __stdcall16far FUN_10d8_0d80(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = FUN_1010_02c0(*param_1);
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 != 0) {
    FUN_1010_0122(*param_1);
    cVar1 = FUN_1058_0bba();
    if (cVar1 != '\0') {
      return CONCAT22(*(undefined2 *)((int)lVar3 + 0x12),*(undefined2 *)((int)lVar3 + 0x10));
    }
  }
  return 0;
}


