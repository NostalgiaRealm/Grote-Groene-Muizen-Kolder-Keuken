
/* ==== FUN_00404300 @ 00404300 ==== 
 * signature: undefined4 __stdcall FUN_00404300(void)
 * body: 00404300-0040432c
 */

undefined4 FUN_00404300(void)

{
  short sVar1;
  int *piVar2;
  
  sVar1 = *(short *)(*DAT_00512d08 + 4);
  if (-1 < sVar1) {
    if (sVar1 < 2) {
      piVar2 = *(int **)(*DAT_00512d08 + 0x16);
      return CONCAT22((short)((uint)piVar2 >> 0x10),*(undefined2 *)(*piVar2 + 0x20));
    }
    if (sVar1 == 2) {
      return 8;
    }
  }
  return CONCAT22(sVar1 >> 0xf,1);
}


