
/* ==== FUN_1000_12dd @ 1000:12dd ==== 
 * signature: undefined2 __stdcall16near FUN_1000_12dd(undefined2 param_1, uint param_2, int param_3)
 * body: 1000:12dd-1000:12dd
 */

undefined2 FUN_1000_12dd(undefined2 param_1,uint param_2,int param_3)

{
  code *pcVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = (undefined2 *)0x0;
  puVar3 = DAT_1008_18ca;
  while( true ) {
    if (puVar3 == (undefined2 *)0x0) {
      return 0xffff;
    }
    if ((param_3 + DAT_1008_0172 + (uint)CARRY2(param_2,DAT_1008_0170) == puVar3[4]) &&
       (param_2 + DAT_1008_0170 == puVar3[3])) break;
    puVar2 = puVar3;
    puVar3 = (undefined2 *)*puVar3;
  }
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  if (puVar2 == (undefined2 *)0x0) {
    DAT_1008_18ca = (undefined2 *)*puVar3;
  }
  else {
    *puVar2 = *puVar3;
  }
  LOCALFREE();
  return 0;
}


