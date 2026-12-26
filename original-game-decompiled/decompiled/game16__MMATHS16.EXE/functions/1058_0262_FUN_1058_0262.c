
/* ==== FUN_1058_0262 @ 1058:0262 ==== 
 * signature: undefined __cdecl16far FUN_1058_0262(void)
 * body: 1058:0262-1058:02ba;1058:02bc-1058:02db
 */

undefined2 __cdecl16far FUN_1058_0262(void)

{
  undefined2 uVar1;
  uint uVar2;
  ulong uVar3;
  undefined2 in_DX;
  int iVar4;
  undefined1 local_7;
  undefined4 local_6;
  
  local_7 = '\0';
  uVar1 = FUN_1010_0410();
  local_6 = CONCAT22(in_DX,uVar1);
  uVar3 = DAT_1610_0d68;
  if ((long)DAT_1610_0d68 <= local_6) {
    DAT_1610_0d68 = local_6 + 8;
    uVar2 = FUN_1058_0324();
    uVar3 = (ulong)uVar2;
    local_7 = (char)uVar2;
    uVar1 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar4 = (int)DAT_1610_29f0;
    if (*(char *)(iVar4 + 0x39d) == '\0') {
      uVar3 = (ulong)uVar2;
      if (local_7 == '\0') {
        *(undefined1 *)(iVar4 + 0x3a0) = 0;
      }
      else if (*(char *)(iVar4 + 0x39f) == '\0') {
        *(undefined1 *)(iVar4 + 0x3a0) = 1;
      }
      else if (*(char *)(iVar4 + 0x3a0) != '\0') {
        local_7 = '\0';
      }
      if (local_7 != '\0') {
        uVar3 = 0;
        DAT_1610_2a98 = 0;
      }
    }
  }
  return (int)CONCAT31((int3)(uVar3 >> 8),local_7);
}


