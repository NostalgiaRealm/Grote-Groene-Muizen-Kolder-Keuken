
/* ==== FUN_1000_12de @ 1000:12de ==== 
 * signature: undefined2 __stdcall16far FUN_1000_12de(uint param_1, int param_2)
 * body: 1000:12de-1000:133f
 */

undefined2 __stdcall16far FUN_1000_12de(uint param_1,int param_2)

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
    if ((param_2 + DAT_1008_0172 + (uint)CARRY2(param_1,DAT_1008_0170) == puVar3[4]) &&
       (param_1 + DAT_1008_0170 == puVar3[3])) break;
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


