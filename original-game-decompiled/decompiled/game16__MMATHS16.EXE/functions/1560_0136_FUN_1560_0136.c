
/* ==== FUN_1560_0136 @ 1560:0136 ==== 
 * signature: undefined __stdcall16far FUN_1560_0136(void)
 * body: 1560:0136-1560:0168;1560:016a-1560:016e;1560:0170-1560:0174;1560:0176-1560:017a;1560:017c-1560:0185
 */

undefined2 __stdcall16far FUN_1560_0136(undefined4 *param_1)

{
  char cVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_1);
  if (lVar2 != 0) {
    cVar1 = *(char *)((int)lVar2 + 0x1b);
    if (cVar1 == '\0') {
      return 0x236;
    }
    if (cVar1 == '\x01') {
      return 0x21d;
    }
    if (cVar1 == '\x02') {
      return 0x237;
    }
    if (cVar1 == '\x03') {
      return 0x238;
    }
  }
  return 0;
}


