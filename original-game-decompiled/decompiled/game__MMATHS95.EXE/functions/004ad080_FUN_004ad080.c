
/* ==== FUN_004ad080 @ 004ad080 ==== 
 * signature: int * __stdcall FUN_004ad080(HPALETTE param_1)
 * body: 004ad080-004ad103
 */

int * FUN_004ad080(HPALETTE param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint *puVar3;
  UINT UVar4;
  int *piVar5;
  ushort uStack_2;
  
  piVar5 = (int *)0x0;
  iVar2 = GetObjectA(param_1,2,&uStack_2);
  if (iVar2 != 0) {
    puVar3 = (uint *)FUN_0040dd10((uint)uStack_2 * 4 + 4);
    if (puVar3 != (uint *)0x0) {
      puVar1 = (undefined2 *)*puVar3;
      *puVar1 = 0x300;
      puVar1[1] = uStack_2;
      UVar4 = GetPaletteEntries(param_1,0,(uint)uStack_2,(LPPALETTEENTRY)(puVar1 + 2));
      if (UVar4 == uStack_2) {
        piVar5 = FUN_004aceb0((int)puVar1);
      }
      FUN_0040b0f0(puVar3);
    }
  }
  return piVar5;
}


