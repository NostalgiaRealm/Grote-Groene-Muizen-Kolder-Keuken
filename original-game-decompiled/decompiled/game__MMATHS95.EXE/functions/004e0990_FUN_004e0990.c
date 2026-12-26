
/* ==== FUN_004e0990 @ 004e0990 ==== 
 * signature: undefined4 __stdcall FUN_004e0990(int * param_1)
 * body: 004e0990-004e0a02
 */

/* WARNING: Removing unreachable block (ram,0x004e09d4) */

undefined4 FUN_004e0990(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = *(undefined4 *)(*param_1 + 0x24);
  iVar2 = FUN_00466420();
  piVar3 = (int *)FUN_004f6360(iVar2);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x24))(piVar3,uVar1);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return 0;
}


