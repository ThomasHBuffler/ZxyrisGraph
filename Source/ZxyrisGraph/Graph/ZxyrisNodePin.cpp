// Fill out your copyright notice in the Description page of Project Settings.

#include "ZxyrisNodePin.h"

bool UZxyrisPin::IsEqualByID(const UZxyrisPin* OtherPin) const
{
	if (!IsValidPin(OtherPin)) return false;
	return OtherPin->ID == ID;
}

void UZxyrisPin::ConnectTo(UZxyrisPin* OtherPin)
{
	if (!IsValidPin(OtherPin)) return;
	Connections.Add(OtherPin->ID);
	OtherPin->Connections.Add(ID);
}

void UZxyrisPin::BreakConnection(UZxyrisPin* OtherPin)
{
	if (!IsValidPin(OtherPin) || OtherPin->ID == ID) return;
	Connections.Remove(OtherPin->ID);
	OtherPin->Connections.Remove(ID);
}

bool UZxyrisPin::IsConnectedTo(const UZxyrisPin* OtherPin) const
{
	if (!IsValidPin(OtherPin)) return false;
	return Connections.Contains(OtherPin->ID);
}
