object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 326
  ClientWidth = 518
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -11
  Font.Name = 'Tahoma'
  Font.Style = []
  OldCreateOrder = False
  OnCreate = FormCreate
  PixelsPerInch = 96
  TextHeight = 13
  object Label1: TLabel
    Left = 48
    Top = 58
    Width = 74
    Height = 13
    Caption = 'enter the name'
  end
  object Label2: TLabel
    Left = 322
    Top = 56
    Width = 73
    Height = 13
    Caption = 'enter the solde'
  end
  object Label3: TLabel
    Left = 186
    Top = 184
    Width = 88
    Height = 13
    Caption = 'enter the montant'
  end
  object edName: TEdit
    Left = 48
    Top = 77
    Width = 121
    Height = 21
    TabOrder = 0
  end
  object edSolde: TEdit
    Left = 322
    Top = 75
    Width = 121
    Height = 21
    TabOrder = 1
  end
  object edMntant: TEdit
    Left = 186
    Top = 203
    Width = 121
    Height = 21
    TabOrder = 2
  end
  object btDeposer: TButton
    Left = 48
    Top = 248
    Width = 75
    Height = 25
    Caption = 'deposer'
    TabOrder = 3
    OnClick = btDeposerClick
  end
  object edRetrir: TButton
    Left = 208
    Top = 248
    Width = 75
    Height = 25
    Caption = 'retrir'
    TabOrder = 4
    OnClick = edRetrirClick
  end
  object edAffiche: TButton
    Left = 368
    Top = 248
    Width = 75
    Height = 25
    Caption = 'affiche'
    TabOrder = 5
    OnClick = edAfficheClick
  end
  object btCreate: TButton
    Left = 208
    Top = 121
    Width = 75
    Height = 25
    Caption = 'create'
    TabOrder = 6
    OnClick = btCreateClick
  end
end
