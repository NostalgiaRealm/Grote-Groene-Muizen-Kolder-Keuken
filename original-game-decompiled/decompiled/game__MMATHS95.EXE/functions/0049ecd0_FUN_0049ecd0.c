
/* ==== FUN_0049ecd0 @ 0049ecd0 ==== 
 * signature: uint __stdcall FUN_0049ecd0(int * param_1, char param_2)
 * body: 0049ecd0-0049ef03
 */

uint FUN_0049ecd0(int *param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  HGLOBAL pvVar4;
  LPVOID pvVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  code *pcVar9;
  uint *local_28;
  uint local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 local_1c [4];
  undefined4 local_18;
  code *local_14;
  
  puVar7 = (uint *)0x0;
  uVar8 = 0xffffffff;
  local_24 = (uint)*(byte *)(*param_1 + 6);
  FUN_004b0cc0(param_1);
  if (param_2 == '\0') {
    local_28 = FUN_00416c50(0);
    if ((local_28 == (uint *)0x0) || (sVar3 = FUN_004f49b0((int *)(*local_28 + 0x2a)), sVar3 != 0))
    goto LAB_0049ee86;
    puVar7 = FUN_0040ac10(0x428);
    if (puVar7 == (uint *)0x0) {
      FUN_00451120((int *)&local_28);
    }
    puVar1 = (undefined4 *)*puVar7;
    *puVar1 = 0x28;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1[8] = 0;
    FUN_004867a0((int *)local_28,(int *)puVar7,-0x21520532);
    FUN_0049e990(param_1,0);
    *(undefined4 *)*local_28 = 0xdeadbace;
    FUN_0049dac0(*(short *)(*param_1 + 0x3e),(undefined2 *)(*local_28 + 6));
    *(uint **)(*param_1 + 0x48) = local_28;
    pvVar4 = GlobalAlloc(2,0x18);
    *(HGLOBAL *)(*param_1 + 0x50) = pvVar4;
    iVar2 = *param_1;
    pvVar5 = GlobalLock(*(HGLOBAL *)(iVar2 + 0x50));
    *(LPVOID *)(iVar2 + 0x54) = pvVar5;
    InitializeCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
    local_14 = FUN_0049ef10;
    DAT_0050f590 = param_1;
  }
  else {
    pcVar9 = GlobalFree_exref;
    if (*(HGLOBAL *)(*param_1 + 0x4c) != (HGLOBAL)0x0) {
      GlobalUnlock(*(HGLOBAL *)(*param_1 + 0x4c));
      pcVar9 = GlobalFree_exref;
      GlobalFree(*(HGLOBAL *)(*param_1 + 0x4c));
      *(undefined4 *)(*param_1 + 0x4c) = 0;
    }
    if (*(int *)(*param_1 + 0x50) != 0) {
      DeleteCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
      GlobalUnlock(*(HGLOBAL *)(*param_1 + 0x50));
      (*pcVar9)(*(undefined4 *)(*param_1 + 0x50));
      *(undefined4 *)(*param_1 + 0x50) = 0;
    }
    if (*(int **)(*param_1 + 0x48) != (int *)0x0) {
      FUN_0040b0f0(*(uint **)(**(int **)(*param_1 + 0x48) + 0x2a));
    }
    FUN_00451120((int *)(*param_1 + 0x48));
    local_14 = (code *)0x0;
  }
  local_18 = 0x8000;
  uVar8 = FUN_0049ea30(*(short *)(*param_1 + 0x3e),0x876,0x1100000,(DWORD_PTR)local_1c);
  DAT_0050f590 = (int *)0x0;
LAB_0049ee86:
  if (uVar8 == 0xffffffff) {
    if (local_28 != (uint *)0x0) {
      FUN_0040b0f0(*(uint **)(*local_28 + 0x2a));
      FUN_00451120((int *)&local_28);
    }
    if (puVar7 != (uint *)0x0) {
      FUN_0040b0f0(puVar7);
    }
  }
  if (local_24 != 0) {
    FUN_004b0c70(param_1);
  }
  if ((uVar8 == 0) && (param_2 == '\0')) {
    local_24 = 0;
    local_20 = 0;
    local_1e = 0;
    piVar6 = (int *)FUN_0042c9e0(&DAT_00512ae6);
    FUN_0049dba0(param_1,piVar6);
  }
  return uVar8;
}


