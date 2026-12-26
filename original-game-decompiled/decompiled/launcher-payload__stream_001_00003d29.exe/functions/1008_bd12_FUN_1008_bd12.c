
/* ==== FUN_1008_bd12 @ 1008:bd12 ==== 
 * signature: undefined __cdecl16far FUN_1008_bd12(void)
 * body: 1008:bd12-1008:bd61
 */

void __cdecl16far FUN_1008_bd12(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 local_102 [256];
  
  if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_04fe == 0)) {
    _WSPRINTF();
    puVar2 = local_102;
    uVar3 = unaff_SS;
    iVar4 = DAT_1018_0010;
    uVar1 = LSTRLEN(0x1088,puVar2);
    FILEWRITE(uVar1,unaff_SS,puVar2,uVar3,iVar4);
  }
  return;
}


