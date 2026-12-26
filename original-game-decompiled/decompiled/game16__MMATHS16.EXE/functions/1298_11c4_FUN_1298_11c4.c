
/* ==== FUN_1298_11c4 @ 1298:11c4 ==== 
 * signature: undefined __cdecl16far FUN_1298_11c4(void)
 * body: 1298:11c4-1298:128c
 */

void __cdecl16far FUN_1298_11c4(void)

{
  uint *unaff_CS;
  uint *puVar1;
  uint *puVar2;
  undefined2 unaff_SS;
  undefined1 local_102 [256];
  
  if (*(int *)&DAT_1610_002c != 0) {
    unaff_CS = (uint *)&UINT_1610_1740;
    DELETEOBJECT();
    *(undefined2 *)&DAT_1610_002c = 0;
  }
  puVar1 = unaff_CS;
  if (*(int *)&DAT_1610_0024 != 0) {
    puVar1 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(unaff_CS,*(undefined2 *)&DAT_1610_0024);
    *(undefined2 *)&DAT_1610_0024 = 0;
  }
  puVar2 = puVar1;
  if (*(int *)&DAT_1610_0044 != 0) {
    puVar2 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar1,*(undefined2 *)&DAT_1610_0044);
    *(undefined2 *)&DAT_1610_0044 = 0;
  }
  puVar1 = puVar2;
  if (*(int *)&DAT_1610_004c != 0) {
    puVar1 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar2,*(undefined2 *)&DAT_1610_004c);
    *(undefined2 *)&DAT_1610_004c = 0;
  }
  puVar2 = puVar1;
  if (*(int *)&DAT_1610_0054 != 0) {
    puVar2 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar1,*(undefined2 *)&DAT_1610_0054);
    *(undefined2 *)&DAT_1610_0054 = 0;
  }
  puVar1 = puVar2;
  if (*(int *)&DAT_1610_005c != 0) {
    puVar1 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar2,*(undefined2 *)&DAT_1610_005c);
    *(undefined2 *)&DAT_1610_005c = 0;
  }
  if (*(int *)0x64 != 0) {
    DELETEOBJECT(puVar1,*(undefined2 *)0x64);
    *(undefined2 *)0x64 = 0;
  }
  if (*(int *)0x6c != 0) {
    FUN_1248_0000(0x2d5,0x1608,local_102,unaff_SS);
    REMOVEFONTRESOURCE(0x1248,local_102);
  }
  return;
}


