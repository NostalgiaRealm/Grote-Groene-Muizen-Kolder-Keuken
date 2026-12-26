
/* ==== FUN_00451450 @ 00451450 ==== 
 * signature: undefined __stdcall FUN_00451450(LPSTR param_1)
 * body: 00451450-00451494
 */

void FUN_00451450(LPSTR param_1)

{
  undefined4 uVar1;
  DWORD DVar2;
  undefined2 local_4;
  CHAR CStack_2;
  
  uVar1 = DAT_0051a894;
  DVar2 = GetModuleFileNameA(DAT_00514350,param_1,0x104);
  if (4 < DVar2) {
    local_4 = (undefined2)uVar1;
    *(undefined2 *)(param_1 + (DVar2 - 3)) = local_4;
    CStack_2 = (CHAR)((uint)uVar1 >> 0x10);
    param_1[DVar2 - 1] = CStack_2;
  }
  return;
}


