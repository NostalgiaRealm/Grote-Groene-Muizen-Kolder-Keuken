
/* ==== FUN_1440_00f2 @ 1440:00f2 ==== 
 * signature: undefined __stdcall16far FUN_1440_00f2(void)
 * body: 1440:00f2-1440:011a;1440:011c-1440:01de
 */

int __stdcall16far
FUN_1440_00f2(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_16;
  uint local_12;
  int local_10;
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined2 local_6;
  
  cVar1 = FUN_14b8_0000();
  if (cVar1 != '\0') {
    cVar1 = FUN_1168_001e(1,200000);
    if (cVar1 == '\0') {
      return -0x6c;
    }
    FUN_1130_0c04(0,0,0,&local_e,unaff_SS,0);
    iVar2 = FUN_1600_3714();
    if (iVar2 != 0) {
      return iVar2;
    }
    *(undefined4 *)(param_3 + 0x2a) = local_a;
    *(undefined2 *)(param_3 + 0x24) = local_6;
    local_16 = (int *)CONCAT22(param_4,(int *)(param_3 + 0x18));
    FUN_14b8_054e((int *)(param_3 + 0x18),param_4,local_a);
    FUN_1018_00f6(-*local_16,-*(int *)(param_3 + 0x1a),local_16);
    FUN_1130_0c04(0,0,0,&local_12,unaff_SS,0);
    iVar2 = (local_c - local_10) - (uint)(local_e < local_12);
    *(int *)(param_3 + 0x26) = local_e - local_12;
    *(int *)(param_3 + 0x28) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(param_3 + 0x26) = 0;
    }
  }
  return 0;
}


