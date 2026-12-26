
/* ==== FUN_00482fc0 @ 00482fc0 ==== 
 * signature: undefined4 __stdcall FUN_00482fc0(int * param_1, int param_2)
 * body: 00482fc0-00483031
 */

undefined4 FUN_00482fc0(int *param_1,int param_2)

{
  int iVar1;
  HGLOBAL pvVar2;
  LPVOID pvVar3;
  
  iVar1 = *param_1;
  if (param_2 == 0) {
    return CONCAT22((short)((uint)param_1 >> 0x10),0xffff);
  }
  if (*(int *)(param_2 + 8) == 0) {
    pvVar2 = GlobalAlloc(0x42,0x94);
    *(HGLOBAL *)(param_2 + 8) = pvVar2;
  }
  pvVar3 = (LPVOID)0x0;
  if (*(HGLOBAL *)(param_2 + 8) != (HGLOBAL)0x0) {
    pvVar3 = GlobalLock(*(HGLOBAL *)(param_2 + 8));
    if (pvVar3 != (LPVOID)0x0) {
      *(undefined4 *)((int)pvVar3 + 0x28) = *(undefined4 *)(iVar1 + 0x5e);
      *(short *)((int)pvVar3 + 0x2c) = (short)*(undefined4 *)(iVar1 + 0x62);
      *(short *)((int)pvVar3 + 0x2e) = (short)*(undefined4 *)(iVar1 + 0x66);
      *(short *)((int)pvVar3 + 0x30) = (short)*(undefined4 *)(iVar1 + 0x6a);
      *(short *)((int)pvVar3 + 0x32) = (short)*(undefined4 *)(iVar1 + 0x6e);
      *(short *)((int)pvVar3 + 0x34) = (short)*(undefined4 *)(iVar1 + 0x72);
    }
  }
  return (uint)pvVar3 & 0xffff0000;
}


