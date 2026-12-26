
/* ==== FUN_1178_13ca @ 1178:13ca ==== 
 * signature: undefined __stdcall16far FUN_1178_13ca(void)
 * body: 1178:13ca-1178:140e;1178:1410-1178:1416
 */

char __stdcall16far FUN_1178_13ca(ulong param_1)

{
  undefined2 uVar1;
  long lVar2;
  
  if (((param_1 & 0x8000) != 0) && ((param_1 & 0x80000000) != 0)) {
    return '\x01';
  }
  lVar2 = FUN_1010_02c0(param_1);
  uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
  if ((lVar2 != 0) && (*(char *)((int)lVar2 + 0xe) == '\x0e')) {
    return '\x01' - ((*(byte *)((int)lVar2 + 0x33) & 2) == 0);
  }
  return '\0';
}


