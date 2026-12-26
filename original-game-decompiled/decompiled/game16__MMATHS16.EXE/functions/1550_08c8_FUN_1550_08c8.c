
/* ==== FUN_1550_08c8 @ 1550:08c8 ==== 
 * signature: undefined __stdcall16far FUN_1550_08c8(void)
 * body: 1550:08c8-1550:0917
 */

bool __stdcall16far FUN_1550_08c8(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_1);
  if (lVar2 == 0) {
    return true;
  }
  if ((*(byte *)((int)lVar2 + 0xd) & 8) != 0) {
    return false;
  }
  cVar1 = FUN_1390_0772(*param_1);
  return cVar1 == '\0';
}


