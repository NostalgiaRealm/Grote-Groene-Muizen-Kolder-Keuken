
/* ==== FUN_004f3a90 @ 004f3a90 ==== 
 * signature: short __stdcall FUN_004f3a90(uint * param_1, int * param_2, uint * param_3)
 * body: 004f3a90-004f3b57
 */

short FUN_004f3a90(uint *param_1,int *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  short local_a;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  puVar2 = FUN_00437f90(0);
  if (puVar2 == (uint *)0x0) {
    local_a = DAT_0051bc2c;
  }
  else {
    local_a = FUN_00417590(param_2);
    if (local_a == 0) {
      local_a = FUN_004f3a00(param_1,puVar2);
      if (local_a == 0) {
        iVar4 = 0;
        if (0 < *(int *)(*param_2 + 4)) {
          do {
            FUN_00419300(param_2,iVar4,&local_8,&local_4);
            iVar3 = FUN_004f3b60(puVar2,local_8,local_4,iVar3);
            if (iVar3 < 0) goto LAB_004f3b1b;
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(*param_2 + 4));
        }
        if (iVar3 < 0) {
LAB_004f3b1b:
          local_a = (short)iVar3;
        }
        if (local_a == 0) {
          uVar1 = *(undefined4 *)(*param_3 + 0x14);
          FUN_004387e0(puVar2);
          FUN_004f3a00(puVar2,param_3);
          *(undefined4 *)(*param_3 + 0x14) = uVar1;
        }
      }
    }
  }
  FUN_00438000(puVar2);
  return local_a;
}


