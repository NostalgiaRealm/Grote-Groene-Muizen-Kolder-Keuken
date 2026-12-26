
/* ==== FUN_004aaa10 @ 004aaa10 ==== 
 * signature: HGLOBAL __stdcall FUN_004aaa10(uint * param_1, short param_2)
 * body: 004aaa10-004aaac8
 */

HGLOBAL FUN_004aaa10(uint *param_1,short param_2)

{
  short sVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  HGLOBAL hMem;
  undefined4 *local_4;
  
  hMem = (HGLOBAL)0x0;
  puVar2 = FUN_004ac600(param_1,param_2);
  if (puVar2 != (uint *)0x0) {
    puVar3 = (undefined4 *)FUN_0042b530((int *)puVar2,&local_4);
    sVar1 = FUN_004aab40((int)puVar3);
    uVar6 = (uint)(short)(sVar1 + 0x28);
    uVar4 = FUN_004aab60((int)puVar3);
    hMem = GlobalAlloc(0x42,uVar4 + uVar6);
    if (hMem != (HGLOBAL)0x0) {
      puVar5 = GlobalLock(hMem);
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00414aa0(puVar3,puVar5,uVar6);
        FUN_00414aa0(local_4,(undefined4 *)((int)puVar5 + uVar6),uVar4);
        GlobalUnlock(hMem);
      }
    }
    *(undefined4 *)(*puVar2 + 0x2a) = 0;
    FUN_00413ed0(puVar2);
  }
  if (hMem == (HGLOBAL)0x0) {
    FUN_004ab460(29000,8,0);
  }
  return hMem;
}


