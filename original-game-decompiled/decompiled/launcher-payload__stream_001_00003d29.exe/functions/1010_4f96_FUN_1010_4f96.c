
/* ==== FUN_1010_4f96 @ 1010:4f96 ==== 
 * signature: undefined __cdecl16far FUN_1010_4f96(void)
 * body: 1010:4f96-1010:503c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1010_4f96(undefined1 *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  
  puVar2 = param_1;
  if (DAT_1018_05bc < DAT_1018_04e4) goto LAB_1010_4fdf;
  do {
    DAT_1018_05bc = 0;
    DAT_1018_04e4 = FUN_1010_3d6e(param_4,param_5,DAT_1018_08dc,_DAT_1018_08de,0x7800);
    if (DAT_1018_04e4 < 1) {
      *puVar2 = 0;
      return;
    }
LAB_1010_4fdf:
    do {
      uVar3 = (undefined2)((ulong)_DAT_1018_08dc >> 0x10);
      iVar1 = (int)_DAT_1018_08dc;
      if (*(char *)(iVar1 + DAT_1018_05bc) == '\r') {
        DAT_1018_05bc = DAT_1018_05bc + 1;
        *puVar2 = 10;
        puVar2[1] = 0;
        return;
      }
      if ((*(char *)(iVar1 + DAT_1018_05bc) != '\n') &&
         (*puVar2 = *(undefined1 *)(iVar1 + DAT_1018_05bc),
         (int)puVar2 - (int)param_1 < param_3 + -2)) {
        puVar2 = puVar2 + 1;
      }
      DAT_1018_05bc = DAT_1018_05bc + 1;
    } while (DAT_1018_05bc < DAT_1018_04e4);
  } while( true );
}


