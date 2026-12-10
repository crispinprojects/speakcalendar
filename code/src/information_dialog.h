/*
 * Copyright 2026 Alan Crispin <crispinalan@gmail.com>
 * SPDX-License-Identifier: GPL-2.0-or-later
 */
#pragma once

#include <gtkmm.h>
#include <filesystem>
#include <string>
#include <cstdlib>
#include <iostream>
#include <sys/wait.h>
#include <string>

class InformationDialog : public Gtk::Window
{
public:
    explicit InformationDialog(Gtk::Window& parent);

private:
    Gtk::Box m_mainBox{Gtk::Orientation::VERTICAL, 12};
    Gtk::Label m_versionLabel;
    Gtk::Label m_shortcutLabel;
    Gtk::Button m_closeButton{"Close"};

};
