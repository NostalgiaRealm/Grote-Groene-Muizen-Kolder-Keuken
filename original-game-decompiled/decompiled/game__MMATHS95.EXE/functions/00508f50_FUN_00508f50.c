
/* ==== FUN_00508f50 @ 00508f50 ==== 
 * signature: undefined __stdcall FUN_00508f50(LPSTR param_1)
 * body: 00508f50-00508faa
 */

void FUN_00508f50(LPSTR param_1)

{
  undefined4 uVar1;
  DWORD DVar2;
  undefined2 local_4;
  CHAR CStack_2;
  
  uVar1 = DAT_0051a894;
  if ((DAT_0051b9e8 != (HMODULE)0x0) &&
     (DVar2 = GetModuleFileNameA(DAT_0051b9e8,param_1,0x104), 4 < DVar2)) {
    local_4 = (undefined2)uVar1;
    *(undefined2 *)(param_1 + (DVar2 - 3)) = local_4;
    CStack_2 = (CHAR)((uint)uVar1 >> 0x10);
    param_1[DVar2 - 1] = CStack_2;
    return;
  }
  *param_1 = '\0';
  return;
}


