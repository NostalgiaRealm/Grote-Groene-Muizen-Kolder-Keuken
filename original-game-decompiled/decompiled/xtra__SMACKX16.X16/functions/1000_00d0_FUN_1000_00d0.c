
/* ==== FUN_1000_00d0 @ 1000:00d0 ==== 
 * signature: undefined __cdecl16far FUN_1000_00d0(ulong param_1, long param_2, ulong param_3, long param_4, ulong param_5, long param_6, long param_7, long param_8)
 * body: 1000:00d0-1000:013e
 */

void __cdecl16far
FUN_1000_00d0(ulong param_1,long param_2,ulong param_3,long param_4,ulong param_5,long param_6,
             long param_7,long param_8)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((param_1 & 0xffff) + param_7);
  puVar2 = (undefined4 *)((param_3 & 0xffff) + param_8);
  do {
    uVar1 = param_5 >> 2;
    if ((int)uVar1 != 0) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    for (uVar1 = param_5 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
      puVar2 = (undefined4 *)((long)puVar2 + 1);
      puVar3 = (undefined4 *)((long)puVar3 + 1);
    }
    puVar3 = (undefined4 *)((long)puVar3 + param_2);
    puVar2 = (undefined4 *)((long)puVar2 + param_4);
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return;
}


