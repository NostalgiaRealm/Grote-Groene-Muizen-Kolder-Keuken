
/* ==== FUN_1008_c5f8 @ 1008:c5f8 ==== 
 * signature: undefined __cdecl16far FUN_1008_c5f8(void)
 * body: 1008:c5f8-1008:c693
 */

void __cdecl16far FUN_1008_c5f8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar3;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_4;
  
  iVar2 = param_1 * 0x20 + (int)DAT_1018_0540;
  local_4 = DAT_1018_0540._2_2_;
  if ((*(byte *)(iVar2 + 0x16) & 0x40) == 0) {
    local_e = *(int *)(iVar2 + 0x12);
    local_c = *(int *)(iVar2 + 0x14);
    local_a = *(int *)(iVar2 + 10) + local_e;
    local_8 = *(int *)(iVar2 + 0xc) + local_c;
    if (param_2 != 0) {
      uVar1 = (*(uint *)(iVar2 + 0x16) & 0x380) >> 7;
      if (uVar1 == 2) {
        local_c = 0;
      }
      else if (uVar1 == 3) {
        local_8 = DAT_1018_09ec;
      }
      else if (uVar1 == 4) {
        local_e = 0;
      }
      else if (uVar1 == 5) {
        local_a = DAT_1018_09ea;
      }
    }
    piVar3 = &local_e;
  }
  else {
    unaff_SS = 0;
    piVar3 = (int *)0x0;
  }
  INVALIDATERECT(unaff_CS,0,piVar3,unaff_SS,DAT_1018_044c);
  return;
}


