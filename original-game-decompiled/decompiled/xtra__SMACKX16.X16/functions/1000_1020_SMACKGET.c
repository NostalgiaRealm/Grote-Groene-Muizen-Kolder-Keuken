
/* ==== SMACKGET @ 1000:1020 ==== 
 * signature: undefined __stdcall16far SMACKGET(uint param_1, undefined2 param_2, uint param_3, undefined2 param_4)
 * body: 1000:1020-1000:106e
 */

void __stdcall16far SMACKGET(uint param_1,undefined2 param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 *puVar6;
  
  puVar4 = (undefined4 *)(ulong)param_3;
  puVar6 = (undefined4 *)(ulong)param_1;
  for (lVar2 = 0xec; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    puVar5 = (undefined4 *)puVar6;
    puVar6 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar5 + 1));
    puVar3 = (undefined4 *)puVar4;
    puVar4 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar3 + 1));
    *(undefined1 *)puVar5 = *(undefined1 *)puVar3;
  }
  return;
}


