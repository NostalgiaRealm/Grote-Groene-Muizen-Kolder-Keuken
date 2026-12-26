
/* ==== FUN_1188_0056 @ 1188:0056 ==== 
 * signature: undefined __stdcall16far FUN_1188_0056(void)
 * body: 1188:0056-1188:00be;1188:00c0-1188:00c8
 */

long __stdcall16far FUN_1188_0056(long param_1,int *param_2,undefined2 param_3)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  long local_a;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_2;
  lVar1 = *(long *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 10);
  local_a = 0;
  if ((-1 < iVar3) && ((0 < iVar3 || ((int)lVar1 != 0)))) {
    plVar2 = (long *)(*param_2 + 0x20);
    do {
      if (*plVar2 == param_1) {
        return local_a;
      }
      plVar2 = plVar2 + 2;
      local_a = local_a + 1;
    } while (local_a < lVar1);
  }
  return -1;
}


