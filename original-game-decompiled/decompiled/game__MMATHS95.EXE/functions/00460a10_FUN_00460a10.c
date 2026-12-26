
/* ==== FUN_00460a10 @ 00460a10 ==== 
 * signature: undefined2 __stdcall FUN_00460a10(int * param_1, int param_2)
 * body: 00460a10-00460b0b
 */

undefined2 FUN_00460a10(int *param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 local_80;
  undefined2 local_7e;
  DWORD local_7c;
  undefined4 local_78 [30];
  
  local_7e = 0x80;
  puVar6 = (undefined4 *)*param_1;
  puVar3 = (undefined4 *)0x0;
  local_80 = 0;
  DAT_0050ed5c = FUN_00460450(&local_7c);
  if (DAT_0050ed5c != (HGLOBAL)0x0) {
    puVar3 = GlobalLock(DAT_0050ed5c);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00460aec;
    puVar4 = puVar3;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = 0;
    *puVar3 = 0x42;
    puVar3[1] = DAT_00514408;
    puVar4 = puVar6;
    puVar5 = local_78;
    for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    BVar1 = FUN_00460760(param_1,0x400,1,param_2);
    if (BVar1 == 0) {
      puVar4 = local_78;
      for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      local_80 = 0xffff;
    }
    else {
      local_7e = 0;
      *(undefined2 *)((int)puVar6 + 0x52) = 0x120f;
      *(undefined2 *)(puVar6 + 0x15) = 0xca1c;
      *(HGLOBAL *)((int)puVar6 + 0x56) = DAT_0050ed5c;
      *(DWORD *)((int)puVar6 + 0x5a) = local_7c;
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    GlobalUnlock(DAT_0050ed5c);
  }
LAB_00460aec:
  *DAT_00514574 = local_7e;
  return local_80;
}


