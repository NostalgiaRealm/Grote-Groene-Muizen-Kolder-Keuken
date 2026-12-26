
/* ==== FUN_004fd4dc @ 004fd4dc ==== 
 * signature: int * __cdecl FUN_004fd4dc(int * param_1)
 * body: 004fd4dc-004fd663
 */

int * __cdecl FUN_004fd4dc(int *param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  if (*param_1 < 0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00500dd7();
    local_8 = *param_1;
    if ((local_8 < 0x3f481) || (0x7ffc0b7e < local_8)) {
      piVar1 = (int *)FUN_00501059(param_1);
      local_8 = *piVar1 - DAT_0051c5c8;
      iVar2 = local_8 % 0x3c;
      *piVar1 = iVar2;
      if (iVar2 < 0) {
        *piVar1 = iVar2 + 0x3c;
        local_8 = local_8 + -0x3c;
      }
      local_8 = piVar1[1] + local_8 / 0x3c;
      iVar2 = local_8 % 0x3c;
      piVar1[1] = iVar2;
      if (iVar2 < 0) {
        piVar1[1] = iVar2 + 0x3c;
        local_8 = local_8 + -0x3c;
      }
      local_8 = piVar1[2] + local_8 / 0x3c;
      iVar2 = local_8 % 0x18;
      piVar1[2] = iVar2;
      if (iVar2 < 0) {
        piVar1[2] = iVar2 + 0x18;
        local_8 = local_8 + -0x18;
      }
      local_8 = local_8 / 0x18;
      if (local_8 < 1) {
        if (local_8 < 0) {
          piVar1[6] = (piVar1[6] + 7 + local_8) % 7;
          iVar2 = piVar1[3] + local_8;
          piVar1[3] = iVar2;
          if (iVar2 < 1) {
            piVar1[3] = iVar2 + 0x1f;
            piVar1[7] = 0x16d;
            piVar1[4] = 0xb;
            piVar1[5] = piVar1[5] + -1;
          }
          else {
            piVar1[7] = piVar1[7] + local_8;
          }
        }
      }
      else {
        piVar1[6] = (piVar1[6] + local_8) % 7;
        piVar1[3] = piVar1[3] + local_8;
        piVar1[7] = piVar1[7] + local_8;
      }
    }
    else {
      local_8 = local_8 - DAT_0051c5c8;
      piVar1 = (int *)FUN_00501059(&local_8);
      if ((DAT_0051c5cc != 0) && (iVar2 = FUN_00500fab((int)piVar1), iVar2 != 0)) {
        local_8 = local_8 + 0xe10;
        piVar1 = (int *)FUN_00501059(&local_8);
        piVar1[8] = 1;
      }
    }
  }
  return piVar1;
}


