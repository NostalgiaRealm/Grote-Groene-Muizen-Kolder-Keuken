
/* ==== FUN_100042d0 @ 100042d0 ==== 
 * signature: undefined4 __cdecl FUN_100042d0(int param_1, int param_2)
 * body: 100042d0-10004462
 */

undefined4 __cdecl FUN_100042d0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char unaff_SI;
  undefined4 *puVar5;
  undefined4 local_88;
  undefined4 local_84;
  undefined2 local_80;
  undefined4 local_7e [31];
  
  local_80 = DAT_100177c8;
  puVar5 = local_7e;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  iVar2 = *(int *)(param_1 + 4);
  local_88 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_84 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  (**(code **)(**(int **)(iVar2 + 0x24) + 0x44))(*(int **)(iVar2 + 0x24),&local_88,&local_80,0x7f);
  puVar5 = (undefined4 *)(iVar2 + 0x9c);
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined2 *)(iVar2 + 0x90) = 0;
  iVar3 = 0;
  do {
    if ((unaff_SI == '\0') || (0x61 < iVar3)) {
      return 0;
    }
    cVar1 = *(char *)((int)local_7e + iVar3 + -0x12);
    if ((('\x1f' < cVar1) && (cVar1 < '\x7f')) ||
       (((cVar1 == '\x1b' || (cVar1 == '\r')) || (cVar1 == '\b')))) {
      iVar4 = (int)cVar1;
      if (iVar4 == 0x5c) {
        if (*(char *)((int)local_7e + iVar3 + -0x11) == 'e') {
          *(undefined1 *)(iVar2 + 0x9c) = 0x1b;
          iVar3 = iVar3 + 1;
        }
        else {
          if (*(char *)((int)local_7e + iVar3 + -0x11) != 'c') goto LAB_100043ba;
          iVar3 = iVar3 + 1;
          *(undefined1 *)(iVar2 + 0x9d) = 0xd;
        }
      }
      else {
LAB_100043ba:
        if (iVar4 == 0x5c) {
          if (*(char *)((int)local_7e + iVar3 + -0x11) == 'b') {
            *(undefined1 *)(iVar2 + 0x9e) = 8;
            iVar3 = iVar3 + 1;
          }
          else {
            if (*(char *)((int)local_7e + iVar3 + -0x11) != 's') goto LAB_100043e6;
            *(undefined1 *)(iVar2 + 0x9f) = 0x20;
            iVar3 = iVar3 + 1;
          }
        }
        else {
LAB_100043e6:
          if (iVar4 == 0x5c) {
            if (*(char *)((int)local_7e + iVar3 + -0x11) == '\\') {
              iVar3 = iVar3 + 1;
              *(char *)(iVar2 + 0xdb) = cVar1;
            }
            else {
              if (*(char *)((int)local_7e + iVar3 + -0x11) != 'f') goto LAB_1000440f;
              *(byte *)(iVar2 + 0x90) = *(byte *)(iVar2 + 0x90) | 4;
              iVar3 = iVar3 + 1;
            }
          }
          else {
LAB_1000440f:
            if (iVar4 == 0x5c) {
              if (*(char *)((int)local_7e + iVar3 + -0x11) == 'm') {
                *(byte *)(iVar2 + 0x90) = *(byte *)(iVar2 + 0x90) | 1;
                iVar3 = iVar3 + 1;
              }
              else {
                if (*(char *)((int)local_7e + iVar3 + -0x11) != 'r') goto LAB_1000443b;
                *(byte *)(iVar2 + 0x90) = *(byte *)(iVar2 + 0x90) | 2;
                iVar3 = iVar3 + 1;
              }
            }
            else {
LAB_1000443b:
              if ((0x20 < iVar4) && (iVar4 < 0x7f)) {
                *(char *)(iVar2 + 0x7f + iVar4) = cVar1;
              }
            }
          }
        }
      }
    }
    unaff_SI = *(char *)((int)local_7e + iVar3 + -0x11);
    iVar3 = iVar3 + 1;
  } while( true );
}


