
/* ==== FUN_00421370 @ 00421370 ==== 
 * signature: undefined __stdcall FUN_00421370(void)
 * body: 00421370-00421468
 */

void FUN_00421370(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int local_14c;
  uint *local_148;
  int local_144;
  uint *local_140;
  undefined1 local_13c [316];
  
  piVar2 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  if (*piVar2 != 1) {
    local_14c = *piVar2;
    local_148 = (uint *)piVar2[1];
    FUN_00410bf0(&local_14c);
    goto LAB_00421457;
  }
  local_14c = 2;
  puVar1 = (uint *)piVar2[1];
  FUN_0041d400((int)local_13c,puVar1);
  FUN_0041d5e0((int)local_13c,'\0',(byte *)&local_14c);
  if (DAT_005107e8 == 0) {
    FUN_0041d5e0((int)local_13c,'\0',(byte *)&local_144);
    if (local_144 == 0) {
      if (local_14c == 0) {
        local_14c = 4;
        local_148 = (uint *)0x0;
LAB_00421457:
        FUN_004106f0(&local_14c);
        return;
      }
      if ((local_14c == 4) || (local_14c == 9)) goto LAB_00421457;
    }
    FUN_0040eb40(local_14c,local_148);
    FUN_0040eb40(local_144,local_140);
  }
  uVar3 = FUN_00449600(0x40,puVar1);
  if ((char)uVar3 == '\0') {
    FUN_00411c20(2,0);
  }
  return;
}


