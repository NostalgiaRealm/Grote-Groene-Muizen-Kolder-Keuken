
/* ==== FUN_00497ad0 @ 00497ad0 ==== 
 * signature: undefined4 __stdcall FUN_00497ad0(undefined4 * param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00497ad0-00497b98
 */

undefined4
FUN_00497ad0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  HANDLE pvVar1;
  BOOL BVar2;
  undefined2 extraout_var;
  undefined2 uVar3;
  short sVar4;
  DWORD local_8;
  long local_4;
  
  sVar4 = 0;
  if (*(short *)(param_1 + 4) == 0) {
    *(undefined2 *)(param_1 + 4) = 1;
    pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
    *(HANDLE *)((int)param_1 + 0x12) = pvVar1;
    if (pvVar1 == (HANDLE)0x0) {
      sVar4 = 2;
      uVar3 = 0;
      goto LAB_00497b78;
    }
    pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
    *(HANDLE *)((int)param_1 + 0x16) = pvVar1;
    if (pvVar1 == (HANDLE)0x0) {
      sVar4 = 2;
      uVar3 = 0;
      goto LAB_00497b78;
    }
    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0x2000,FUN_00497a50,param_1,0,&local_8);
    if (pvVar1 == (HANDLE)0x0) {
      sVar4 = 2;
      uVar3 = 0;
      goto LAB_00497b78;
    }
  }
  *(undefined2 *)(param_1 + 3) = param_2;
  param_1[1] = param_3;
  param_1[2] = param_5;
  *param_1 = param_4;
  BVar2 = ReleaseSemaphore(*(HANDLE *)((int)param_1 + 0x12),1,&local_4);
  uVar3 = (undefined2)((uint)BVar2 >> 0x10);
LAB_00497b78:
  if (sVar4 != 0) {
    FUN_00497a30((undefined4 *)((int)param_1 + 0x16));
    FUN_00497a30((undefined4 *)((int)param_1 + 0x12));
    uVar3 = extraout_var;
  }
  return CONCAT22(uVar3,sVar4);
}


