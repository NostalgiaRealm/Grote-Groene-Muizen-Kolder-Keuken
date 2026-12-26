
/* ==== FUN_004b1150 @ 004b1150 ==== 
 * signature: int * __stdcall FUN_004b1150(int param_1)
 * body: 004b1150-004b122d
 */

int * FUN_004b1150(int param_1)

{
  short *psVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  size_t _Size;
  
  piVar5 = (int *)0x0;
  iVar2 = FUN_004b1010(param_1);
  if (iVar2 != 3) {
    return (int *)0x0;
  }
  FUN_004f4ec5();
  iVar2 = FUN_004f4de8();
  if (iVar2 < 0) {
    return (int *)0x0;
  }
  iVar2 = FUN_004f4ed2();
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  FUN_004f4e91();
  puVar3 = (uint *)FUN_00412cc0(0);
  FUN_004f4e9e();
  uVar4 = FUN_00402540((int)puVar3);
  if (1 < uVar4) {
    psVar1 = (short *)*puVar3;
    _Size = (size_t)*psVar1;
    if ((int)_Size <= (int)(uVar4 - 2)) {
      piVar5 = (int *)FUN_00410fa0(_Size + 1,1);
      if (piVar5 != (int *)0x0) {
        FID_conflict__memcpy((void *)*piVar5,psVar1 + 1,_Size);
        *(undefined1 *)(*piVar5 + _Size) = 0;
      }
    }
  }
  if (puVar3 != (uint *)0x0) {
    FUN_00414330(puVar3);
  }
  return piVar5;
}


