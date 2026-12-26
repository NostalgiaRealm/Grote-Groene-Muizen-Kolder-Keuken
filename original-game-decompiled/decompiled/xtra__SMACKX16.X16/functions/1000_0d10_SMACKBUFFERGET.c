
/* ==== SMACKBUFFERGET @ 1000:0d10 ==== 
 * signature: undefined __stdcall16far SMACKBUFFERGET(uint param_1, undefined2 param_2, uint param_3, undefined2 param_4)
 * body: 1000:0d10-1000:0d5e
 */

void __stdcall16far SMACKBUFFERGET(uint param_1,undefined2 param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 *puVar6;
  
  puVar4 = (undefined4 *)(ulong)param_3;
  puVar6 = (undefined4 *)(ulong)param_1;
  for (lVar2 = 0x11e; lVar2 != 0; lVar2 = lVar2 + -1) {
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


